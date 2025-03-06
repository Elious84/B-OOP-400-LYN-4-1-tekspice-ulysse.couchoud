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
    _firstReset = false;
}

nts::Component4040::~Component4040()
{
}

void nts::Component4040::simulate(std::size_t tick)
{
    nts::Tristate clock, reset;

    clock = this->getLink(10);
    reset = this->getLink(11);

    if (reset == nts::Tristate::True) {
        _counter = 0;
        _firstReset = true;
    }

    if (nts::Tristate::True)
        _counter = 0;

    if (_firstReset && reset == nts::Tristate::False) {
        if (clock == nts::Tristate::True) {
            _counter = (_counter + 1) & 0xFFF;
        }
    }
}

nts::Tristate nts::Component4040::compute(std::size_t pin)
{
    if (pin > _maxPin)
        throw nts::AComponent::Error("4040 ERROR: The pin is unavailable");

    if (_firstReset == false)
        return nts::Tristate::Undefined;

    static const std::map<std::size_t, std::size_t> tableVerity = {
        {9,  0}, {7,  1}, {6,  2},
        {5,  3}, {3,  4}, {2,  5},
        {4,  6}, {13, 7}, {12, 8},
        {14, 9}, {15, 10}, {1, 11}
    };

    auto it = tableVerity.find(pin);
    if (it != tableVerity.end()) {
        nts::Tristate result = (_counter & (1 << it->second)) ? nts::Tristate::True : nts::Tristate::False;
        return result;
    }

    return nts::Tristate::Undefined;
}

