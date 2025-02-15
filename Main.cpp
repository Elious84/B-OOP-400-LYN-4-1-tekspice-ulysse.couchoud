/*
** EPITECH PROJECT, 2024
** Untitled (Workspace)
** File description:
** Main.cpp
*/

#include "IComponent.hpp"
#include "AComponent.hpp"
#include "SpecialComponents/FalseComponent.hpp"
#include "SpecialComponents/TrueComponent.hpp"
#include "ElementaryComponents/AndComponent.hpp"
#include "ElementaryComponents/NotComponent.hpp"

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
