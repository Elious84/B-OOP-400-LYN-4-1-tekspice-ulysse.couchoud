/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#include "../include/Include.hpp"
#include "IComponent.hpp"
#include "Circuit.hpp"
#include <vector>
#pragma once

class Parsing : public Circuit {
    public:
        Parsing(int argc, char **argv);
        ~Parsing();
        void OpenFile();
        void ChipsetParse(std::ifstream &myfile, std::string myline);
        void LinkParse(std::ifstream &myfile, std::string myline);
        nts::IComponent *FindComponent(std::string component);
    protected:
    private:
        int _argc;
        char **_argv;
};
