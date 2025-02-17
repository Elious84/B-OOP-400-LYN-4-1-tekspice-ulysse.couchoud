/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Circuit
*/

#include "Circuit.hpp"

Circuit::Circuit() : _tick(0)
{
}

Circuit::~Circuit()
{
}

void Circuit::display()
{
    std::cout << "tick: " << _tick << std::endl;
    std::cout << "input(s):" << std::endl;

    for (auto i : this->_chipset){
        if (i.second->getMaxPin() == 1 && i.second->getComponentName() != "output")
            std::cout << "   " << i.first << ": " << i.second->compute(1) << std::endl;
    }
    std::cout << "output(s):" << std::endl;
    for (auto i : this->_chipset){
        if (i.second->getComponentName() == "output")
            std::cout << "   " << i.first << ": " << i.second->compute(1) << std::endl;
    }
    _tick += 1;
}

void Circuit::loop()
{
    std::cout << "> ";
    for (std::string my_line; std::getline(std::cin, my_line); ){
        if (my_line == "display"){
            display();
        }
        if (my_line == "exit"){
            exit(0);
        }
        std::cout << "> ";
    }
}

std::ostream &operator<<(std::ostream & s, nts::Tristate v)
{
    switch(v) {
        case nts::Tristate::True:
            s << "1";
            break;
        case nts::Tristate::False:
            s << "0";
            break;
        default:
            s << "U";
            break;
    };
    return s;
}
