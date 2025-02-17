/*
** EPITECH PROJECT, 2024
** Untitled (Workspace)
** File description:
** Main.cpp
*/

#include "src/IComponent.hpp"
#include "src/Parsing.hpp"
#include "src/Circuit.hpp"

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

int main (int argc, char **argv)
{
    try {
        Parsing parsing(argc, argv);
        parsing.OpenFile();
    } catch(const Parsing::Error &e) {
        std::cerr << e.what() << std::endl;
        return 84;
    }
    try {
        Circuit circuit;
        circuit.loop();
    } catch(const Parsing::Error &e) {
        std::cerr << e.what() << std::endl;
        return 84;
    }
    return 0;
}
