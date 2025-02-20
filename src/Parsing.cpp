/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#include "../include/Include.hpp"
#include "../include/Parsing.hpp"
#include "../include/SpecialComponents/InputComponent.hpp"
#include "../include/SpecialComponents/OutputComponent.hpp"
#include "../include/SpecialComponents/ClockComponent.hpp"
#include "../include/SpecialComponents/TrueComponent.hpp"
#include "../include/SpecialComponents/FalseComponent.hpp"
#include "../include/ElementaryComponents/AndComponent.hpp"
#include "../include/ElementaryComponents/NotComponent.hpp"
#include "../include/ElementaryComponents/OrComponent.hpp"
#include "../include/ElementaryComponents/XorComponent.hpp"
#include "../include/GatesComponents/Component4081.hpp"
#include "../include/GatesComponents/Component4071.hpp"
#include "../include/GatesComponents/Component4001.hpp"
#include "../include/GatesComponents/Component4030.hpp"
#include "../include/GatesComponents/Component4011.hpp"
#include "../include/GatesComponents/Component4069.hpp"
#include "../include/Circuit.hpp"

Parsing::Parsing(int argc, char **argv) : _argc(argc), _argv(argv)
{
}

Parsing::~Parsing()
{
}

void Parsing::OpenFile()
{
    if (_argc == 1){
        throw Circuit::Error("ERROR: You need to provide a file");
    }
    std::ifstream myfile (_argv[1]);
    std::string myline;
    if (myfile.is_open()){
        for (; std::getline(myfile, myline) && myline[0] == '#';);
        if (myline.empty())
            std::getline(myfile, myline);
        if (strcmp(myline.c_str(), ".chipsets:"))
            throw Circuit::Error("ERROR: No .chipsets in file");
        this->ChipsetParse(myfile, myline);
        std::getline(myfile, myline);
        this->LinkParse(myfile, myline);
    } else {
        throw Circuit::Error("ERROR: Unknow component name");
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
    if (component == "4081")
        return new nts::Component4081();
    if (component == "4071")
        return new nts::Component4071();
    if (component == "4001")
        return new nts::Component4001();
    if (component == "4030")
        return new nts::Component4030();
    if (component == "4011")
        return new nts::Component4011();
    if (component == "4069")
        return new nts::Component4069();
    throw Circuit::Error("ERROR: Unknow component name.");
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
            throw Circuit::Error("ERROR: Invalid chipset format.");

        auto find = this->_chipset.find(name);
        if (find != this->_chipset.end())
            throw Circuit::Error("ERROR: Several components share the same name.");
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

        std::string pin = "";
        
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
        for (; myline[pos] != '\0' && myline[pos] != '\n'; pos++){
            pin += myline[pos];
        }
        pin2 = std::stoi(pin);

        auto findComp1 = this->_chipset.find(component1);
        if (findComp1 == this->_chipset.end())
            throw Circuit::Error("ERROR: Unknow component name '" + component1 + "'");

        auto findComp2 = this->_chipset.find(component2);
        if (findComp2 == this->_chipset.end())
            throw Circuit::Error("ERROR: Unknown component name '" + component2 + "'");

        findComp1->second->setLink(pin1, *findComp2->second, pin2);
    }
}
