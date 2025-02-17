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

void Circuit::loop()
{
    std::cout << "> ";
    for (std::string my_line; std::getline(std::cin, my_line); ){
        if (my_line == "display"){
            std::cout << "tick: " << _tick << std::endl;
            std::cout << "input(s):" << std::endl;

            for (auto i : this->_chipset){
                std::cout << "   " << i.first << ": " << i.second->compute(1) << std::endl;
            }
            _tick += 1;
        }
        std::cout << "> ";
    }
}
