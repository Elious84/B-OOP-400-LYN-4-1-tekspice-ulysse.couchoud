/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#include "../include/Include.hpp"
#pragma once

class Parsing {
    public:
        Parsing(int argc, char **argv);
        ~Parsing();
        int OpenFile();

    protected:
    private:
        int _argc;
        char **_argv;
};
