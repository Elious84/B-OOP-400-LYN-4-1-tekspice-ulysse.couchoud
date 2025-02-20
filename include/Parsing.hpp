/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#include "../include/Include.hpp"
#include "IComponent.hpp"
#include <vector>
#pragma once

class Parsing {
    public:
        Parsing(int argc, char **argv);
        ~Parsing();
        void OpenFile();
        void ChipsetParse(std::ifstream &myfile, std::string myline);
        void LinkParse(std::ifstream &myfile, std::string myline);
        nts::IComponent *FindComponent(std::string component);
    protected:
        std::map<std::string, nts::IComponent *> _chipset;
    private:
        int _argc;
        char **_argv;

};
