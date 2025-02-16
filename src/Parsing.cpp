/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#include "Parsing.hpp"
#include <cstring>

Parsing::Parsing(int argc, char **argv) : _argc(argc), _argv(argv)
{
}

Parsing::~Parsing()
{
}

void Parsing::OpenFile()
{
    if (_argc == 1){
        throw Parsing::Error("ERROR: You need to provide a file");
    }
    std::ifstream myfile (_argv[1]);
    std::string myline;
    if (myfile.is_open()){
        for (; std::getline(myfile, myline) && myline[0] == '#';);
        if (myline.empty())
            std::getline(myfile, myline);
        if (strcmp(myline.c_str(), ".chipsets:"))
            throw Parsing::Error("ERROR: No .chipsets in file");
        this->ChipsetParse(myfile, myline);
        std::getline(myfile, myline);
        this->LinkParse(myfile, myline);
    } else {
        throw Parsing::Error("ERROR: Unknow component name");
    }
}

void Parsing::ChipsetParse(std::ifstream &myfile, std::string myline)
{
    for (int i = 0; std::getline(myfile, myline) && !myline.empty(); i++){
        std::string component;
        std::string name;
        std::size_t pos = 0;

        for (pos = 0; myline[pos] != ' '; pos++){
            component += myline[pos];
        }
        for (; myline[pos] == ' '; pos++){
        }
        for (; pos < myline.length(); pos++){
            if (myline[pos] == '#' || myline[pos] == ' ')
                break;
            name += myline[pos];
        }

        auto find = this->_chipset.find(name);
        if (find != this->_chipset.end())
            throw Parsing::Error("ERROR: Several components share the same name.");

        this->_chipset[name] = component;
        std::cout << component;
        std::cout << " " << name << std::endl;
    }
}

void Parsing::LinkParse(std::ifstream &myfile, std::string myline)
{
    for (int i = 0; std::getline(myfile, myline); i++){
        std::string component1;
        std::string component2;
        std::size_t pos = 0;
        
        for (pos = 0; myline[pos] != ' '; pos++){
            component1 += myline[pos];
        }
        for (; myline[pos] == ' '; pos++){
        }
        for (; pos < myline.length(); pos++){
            component2 += myline[pos];
        }

        this->_link[component1] = component2;
        std::cout << component1;
        std::cout << " " << component2 << std::endl;
    }
}

Parsing::Error::Error(std::string errorMsg) : _errorMsg(errorMsg) 
{
}

Parsing::Error::~Error()
{
}

const char *Parsing::Error::what() const noexcept {
    return _errorMsg.c_str();
}
