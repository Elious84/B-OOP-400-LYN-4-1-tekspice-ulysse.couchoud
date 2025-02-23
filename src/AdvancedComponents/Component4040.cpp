/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4040
*/

#include "../../include/AdvancedComponents/Component4040.hpp"

nts::Component4040::Component4040()
{
    _maxPin = 16;
    _componentName = "4040";
    _counter = 0;
}

nts::Component4040::~Component4040()
{
}

void nts::Component4040::simulate(std::size_t)
{
    nts::Tristate clock, reset;

    clock = this->getLink(10);
    reset = this->getLink(11);

    if (clock == nts::Tristate::True)
        _counter = (_counter + 1) & 0xFFF;

    if (reset == nts::Tristate::True)
        _counter = 0;
}

nts::Tristate nts::Component4040::compute(std::size_t pin)
{
    if (pin > _maxPin)
        throw nts::AComponent::Error("4040 ERROR: The pin is unavailable");

    nts::Tristate clock, reset;

    clock = this->getLink(10);
    reset = this->getLink(11);

    if (clock == nts::Tristate::Undefined || reset == nts::Tristate::Undefined)
        return nts::Tristate::Undefined;

    std::map<std::size_t, std::size_t>tableVerity = {
        {9,  0}, {7,  1}, {6,  2},
        {5,  3}, {3,  4}, {2,  5},
        {4,  6}, {13, 7}, {12, 8},
        {14, 9}, {15, 10}, {1, 11}
    };

    auto it = tableVerity.find(pin);
    if (it != tableVerity.end()){
        if (_counter & (1 << it->second)){
            return nts::Tristate::True;
        } else
            return nts::Tristate::False;
    }
    return nts::Tristate::False;
}
