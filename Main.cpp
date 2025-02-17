/*
** EPITECH PROJECT, 2024
** Untitled (Workspace)
** File description:
** Main.cpp
*/

#include "src/IComponent.hpp"
#include "src/Parsing.hpp"
#include "src/Circuit.hpp"

int main (int argc, char **argv)
{
    try {
        Parsing parsing(argc, argv);
        parsing.OpenFile();
        parsing.loop();
    } catch(const Parsing::Error &e) {
        std::cerr << e.what() << std::endl;
        return 84;
    }
    return 0;
}
