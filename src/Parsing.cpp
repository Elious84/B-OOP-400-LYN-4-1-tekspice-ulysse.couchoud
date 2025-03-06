/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#include "../include/Parsing.hpp"
#include "../include/Circuit.hpp"
#include "../include/ElementaryComponents/AndComponent.hpp"
#include "../include/ElementaryComponents/NotComponent.hpp"
#include "../include/ElementaryComponents/OrComponent.hpp"
#include "../include/ElementaryComponents/XorComponent.hpp"
#include "../include/GatesComponents/Component4001.hpp"
#include "../include/GatesComponents/Component4011.hpp"
#include "../include/GatesComponents/Component4030.hpp"
#include "../include/GatesComponents/Component4069.hpp"
#include "../include/GatesComponents/Component4071.hpp"
#include "../include/GatesComponents/Component4081.hpp"
#include "../include/Include.hpp"
#include "../include/SpecialComponents/ClockComponent.hpp"
#include "../include/SpecialComponents/FalseComponent.hpp"
#include "../include/SpecialComponents/InputComponent.hpp"
#include "../include/SpecialComponents/OutputComponent.hpp"
#include "../include/SpecialComponents/TrueComponent.hpp"
#include "../include/ElementaryComponents/LoggerComponent.hpp"
#include "../include/AdvancedComponents/Component4008.hpp"
#include "../include/AdvancedComponents/Component4013.hpp"
#include "../include/AdvancedComponents/Component4514.hpp"
#include "../include/AdvancedComponents/Component4040.hpp"
#include "../include/AdvancedComponents/Component4017.hpp"
#include "../include/AdvancedComponents/Component4512.hpp"
#include "../include/AdvancedComponents/Component4801.hpp"
#include <iterator>
#include <ostream>
#include <string>

Parsing::Parsing(int argc, char **argv) : _argc(argc), _argv(argv), _indice(0)
{
}

Parsing::~Parsing()
{
    _chipset.clear();
}


bool Parsing::isNumber(const std::string& str) const {
    if (str.empty())
        return false;
    size_t start = (str[0] == '+' || str[0] == '-') ? 1 : 0;
    for (size_t i = start; i < str.size(); ++i) {
        if (!std::isdigit(str[i])) {
            return false;
        }
    }
    return true;
}


std::string Parsing::CleanUp(const std::string &line)
{
    size_t pos = line.find('#');
    std::string cleaned;
    if (pos != std::string::npos) {
        cleaned = line.substr(0, pos);
    } else {
        cleaned = line;
    }
    cleaned.erase(0, cleaned.find_first_not_of(" \t"));
    cleaned.erase(cleaned.find_last_not_of(" \t") + 1);
    std::string result;
    bool space = false;
    for (char c : cleaned) {
        if (c == ' ' || c == '\t') {
            if (!space) {
                result += ' ';
                space = true;
            }
        } else {
            result += c;
            space = false;
        }
    }

    return result;
}

void Parsing::OpenFile()
{
    int check = 0;
    if (_argc == 1) {
        throw Circuit::Error("ERROR: You need to provide a file");
    }
    std::string filename = _argv[1];
    if (filename.size() < 4 || filename.substr(filename.size() - 4) != ".nts") {
        throw Circuit::Error("ERROR: Invalid file format. Expected a .nts file");
    }
    std::ifstream myfile(_argv[1]);
    std::string myline;
    std::vector<std::string> file_text;
    if (myfile.is_open()) {
        while (std::getline(myfile, myline)) {
            file_text.push_back(CleanUp(myline));
        }
        for (int i = file_text.size() - 1; i >= 0; i--) {
            if (file_text[i].empty()) {
                file_text.erase(file_text.begin() + i);
            }
        }
    } else {
        throw Circuit::Error("ERROR: Unknow component name");
    }
    if (file_text.size() == 0) {
        throw Circuit::Error("The file is empty");
    }
    for (; _indice < file_text.size(); _indice++) {
        if (file_text[_indice].compare(".chipsets:") == 0) {
            if (_indice + 1 >= file_text.size() ||
                file_text[_indice + 1].compare(".links:") == 0 ||
                file_text[_indice + 1].empty()) {
                throw Circuit::Error("ERROR: Input not found in chipset.");
            }
            _indice++;
            this->ChipsetParse(file_text);
            check = 1;
        }
        if (file_text[_indice].compare(".links:") == 0) {
            _indice++;
            this->LinkParse(file_text);
            check = 1;
        }
    }
    if (check == 0) {
        throw Circuit::Error("ERROR: Input not found in chipset.");
    }
    myfile.close();
}

static inline const std::unordered_map<std::string, std::function<std::unique_ptr<nts::IComponent>()>>& getComponentFactory() {
    static const std::unordered_map<std::string, std::function<std::unique_ptr<nts::IComponent>()>> componentFactory = {
        {"input", []() { return std::make_unique<nts::InputComponent>(); }},
        {"output", []() { return std::make_unique<nts::OutputComponent>(); }},
        {"true", []() { return std::make_unique<nts::TrueComponent>(); }},
        {"false", []() { return std::make_unique<nts::FalseComponent>(); }},
        {"clock", []() { return std::make_unique<nts::ClockComponent>(); }},
        {"and", []() { return std::make_unique<nts::AndComponent>(); }},
        {"not", []() { return std::make_unique<nts::NotComponent>(); }},
        {"or", []() { return std::make_unique<nts::OrComponent>(); }},
        {"xor", []() { return std::make_unique<nts::XorComponent>(); }},
        {"logger", []() { return std::make_unique<nts::LoggerComponent>(); }},
        {"4081", []() { return std::make_unique<nts::Component4081>(); }},
        {"4071", []() { return std::make_unique<nts::Component4071>(); }},
        {"4001", []() { return std::make_unique<nts::Component4001>(); }},
        {"4030", []() { return std::make_unique<nts::Component4030>(); }},
        {"4011", []() { return std::make_unique<nts::Component4011>(); }},
        {"4069", []() { return std::make_unique<nts::Component4069>(); }},
        {"4514", []() { return std::make_unique<nts::Component4514>(); }},
        {"4013", []() { return std::make_unique<nts::Component4013>(); }},
        {"4040", []() { return std::make_unique<nts::Component4040>(); }},
        {"4008", []() { return std::make_unique<nts::Component4008>(); }},
        {"4017", []() { return std::make_unique<nts::Component4017>(); }},
        {"4512", []() { return std::make_unique<nts::Component4512>(); }},
        {"4801", []() { return std::make_unique<nts::Component4801>(); }}
    };
    return componentFactory;
}
std::unique_ptr<nts::IComponent> Parsing::createComponent(const std::string& component) {
    const auto& factory = getComponentFactory();
    auto it = factory.find(component);
    if (it != factory.end())
        return it->second();
    throw Circuit::Error("ERROR: Unknown component name.");
}

void Parsing::ChipsetParse(const std::vector<std::string>& file_text)
{
    while (_indice < file_text.size() && file_text[_indice] != ".links:") {
        if (file_text[_indice].empty()) {
            _indice++;
            continue;
        }

        std::string component, name;
        std::size_t pos = 0;

        if (file_text[_indice].size() < 2) {
            throw Circuit::Error("ERROR: Invalid chipset format.");
        }

        while (pos < file_text[_indice].size() && file_text[_indice][pos] != ' ') {
            component += file_text[_indice][pos++];
        }

        while (pos < file_text[_indice].size() && file_text[_indice][pos] == ' ') {
            pos++;
        }

        while (pos < file_text[_indice].size() &&
               file_text[_indice][pos] != '#' &&
               file_text[_indice][pos] != ' ') {
            name += file_text[_indice][pos++];
        }

        if (component.empty() || name.empty()) {
            throw Circuit::Error("ERROR: Invalid chipset format.");
        }

        if (_chipset.find(name) != _chipset.end()) {
            throw Circuit::Error("ERROR: Several components share the same name.");
        }

        _chipset[name] = createComponent(component);
        _indice++;
    }
}

void Parsing::LinkParse(const std::vector<std::string>& file_text)
{
    for (; _indice < file_text.size() ; _indice++) {
        std::string component1 = "";
        std::string component2 = "";
        std::string nbr_pin = "";

        std::size_t pin1 = 0;
        std::size_t pin2 = 0;

        std::size_t pos = 0;

        std::string pin = "";
        if (file_text[_indice].find(':') == std::string::npos) {
            throw Circuit::Error(
                "ERROR: Unknow component name :");
        }
        for (pos = 0; file_text[_indice][pos] != ':'; pos++) {
            component1 += file_text[_indice][pos];
        }
        pos += 1;
        for (; isdigit(file_text[_indice][pos]); pos++) {
            nbr_pin.append(1, file_text[_indice][pos]);
        }
        if (isNumber(nbr_pin)) {
            pin1 = std::stoi(nbr_pin);
        }
        pos += 1;
        for (; file_text[_indice][pos] == ' '; pos++) {}
        for (; file_text[_indice][pos] != ':' && file_text[_indice][pos] != '\0'; pos++) {
            component2 += file_text[_indice][pos];
        }
        pos += 1;
        for (;
            file_text[_indice][pos] != '\0' && file_text[_indice][pos] != '\n';
            pos++) {
            pin += file_text[_indice][pos];
        }
        if (isNumber(pin)) {
            pin2 = std::stoi(pin);
        } else {
            throw Circuit::Error("Pin must be a number");
        }

        auto findComp1 = this->_chipset.find(component1);
        if (findComp1 == this->_chipset.end())
            throw Circuit::Error(
                "ERROR: Unknow component name '" + component1 + "'");

        auto findComp2 = this->_chipset.find(component2);
        if (findComp2 == this->_chipset.end())
            throw Circuit::Error(
                "ERROR: Unknown component name '" + component2 + "'");

        findComp1->second->setLink(pin1, *findComp2->second, pin2);
    }
}