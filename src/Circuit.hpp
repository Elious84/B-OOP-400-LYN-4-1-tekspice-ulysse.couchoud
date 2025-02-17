/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Circuit
*/

#pragma once
#include "../include/Include.hpp"
#include "IComponent.hpp"

class Circuit {
    public:
        Circuit();
        ~Circuit();
        void loop();
        void display();
    protected:
        std::map<std::string, nts::IComponent *> _chipset;
    private:
        std::size_t _tick;
};

std::ostream &operator<<(std::ostream & s, nts::Tristate v);