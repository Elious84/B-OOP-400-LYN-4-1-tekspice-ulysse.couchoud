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

int main ( void )
{
    std ::unique_ptr <nts::IComponent> gate = std::make_unique <nts::AndComponent> ();
    
    // std::unique_ptr <nts::IComponent> input1 = std::make_unique <nts::FalseComponent> ();
    // std::unique_ptr <nts::IComponent> input2 = std::make_unique <nts::TrueComponent> ();
    // gate->setLink(1, *input1, 1);
    // std::cout << gate->getLink(1) << std::endl;
    // std::cout << gate->getLink(2) << std::endl;

    // gate->setLink(2, *input2, 1);

    // std::cout << input2->getLink(1) << std::endl;
    // std::cout << gate->getLink(2) << std::endl;
}
