/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#include "Parsing.hpp"
#include "SpecialComponents/InputComponent.hpp"
#include "SpecialComponents/OutputComponent.hpp"
#include "SpecialComponents/ClockComponent.hpp"
#include "SpecialComponents/TrueComponent.hpp"
#include "SpecialComponents/FalseComponent.hpp"
#include "ElementaryComponents/AndComponent.hpp"
#include "ElementaryComponents/NotComponent.hpp"
#include "ElementaryComponents/OrComponent.hpp"
#include "ElementaryComponents/XorComponent.hpp"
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

nts::IComponent *Parsing::FindComponent(std::string component)
{
    if (component =="input")
        return new nts::InputComponent();
    if (component == "output")
        return new nts::OutputComponent();
    if (component == "true")
        return new nts::TrueComponent();
    if (component == "false")
        return new nts::FalseComponent();
    if (component == "clock")
        return new nts::ClockComponent();
    if (component == "and")
        return new nts::AndComponent();
    if (component == "not")
        return new nts::NotComponent();
    if (component == "or")
        return new nts::OrComponent();
    if (component == "xor")
        return new nts::XorComponent();
        
    throw Parsing::Error("ERROR: Unknow component name.");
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

        if (name.empty())
            throw Parsing::Error("ERROR: Invalid chipset format.");

        auto find = this->_chipset.find(name);
        if (find != this->_chipset.end())
            throw Parsing::Error("ERROR: Several components share the same name.");
        this->_chipset[name] = FindComponent(component);
    }
}

void Parsing::LinkParse(std::ifstream &myfile, std::string myline)
{
    for (int i = 0; std::getline(myfile, myline); i++){
        std::string component1;
        std::string component2;

        std::size_t pin1;
        std::size_t pin2;

        std::size_t pos = 0;
        
        for (pos = 0; myline[pos] != ':'; pos++){
            component1 += myline[pos];
        }
        pos += 1;
        pin1 = std::stoi(std::string(1, myline[pos]));
        pos += 1;
        for (; myline[pos] == ' '; pos++){
        }
        for (; myline[pos] != ':'; pos++){
            component2 += myline[pos];
        }
        pos += 1;
        pin2 = std::stoi(std::string(1, myline[pos]));

        auto findComp1 = this->_chipset.find(component1);
        if (findComp1 == this->_chipset.end())
            throw Parsing::Error("ERROR: Unknow component name '" + component1 + "'");

        auto findComp2 = this->_chipset.find(component2);
        if (findComp2 == this->_chipset.end())
            throw Parsing::Error("ERROR: Unknown component name '" + component2 + "'");

        findComp1->second->setLink(pin1, *findComp2->second, pin2);
    }
}
