/*
** EPITECH PROJECT, 2024
** Untitled (Workspace)
** File description:
** Main.cpp
*/

#include "src/IComponent.hpp"
// #include "src/AComponent.hpp"
// #include "src/SpecialComponents/FalseComponent.hpp"
// #include "src/SpecialComponents/TrueComponent.hpp"
// #include "src/ElementaryComponents/AndComponent.hpp"
// #include "src/ElementaryComponents/NotComponent.hpp"

#include "src/Parsing.hpp"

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
    Parsing parsing(argc, argv);
    try{
        parsing.OpenFile();
    } catch(const Parsing::Error &e) {
        std::cerr << e.what() << std::endl;
        return 84;
    }
}
