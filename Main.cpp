/*
** EPITECH PROJECT, 2024
** Untitled (Workspace)
** File description:
** Main.cpp
*/

#include "include/IComponent.hpp"
#include "include/AComponent.hpp"
#include "include/Parsing.hpp"
#include "include/Circuit.hpp"

int main (int argc, char **argv)
{
    try {
        Parsing parsing(argc, argv);
        parsing.OpenFile();
        parsing.loop();
    } catch(const std::exception &e) {
        std::cerr << e.what() << std::endl;
        return 84;
    }
    return 0;
}
