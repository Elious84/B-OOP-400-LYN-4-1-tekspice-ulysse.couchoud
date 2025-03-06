/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4017
*/

#include "../../include/AdvancedComponents/Component4017.hpp"

nts::Component4017::Component4017()
{
    _maxPin = 15;
    _componentName = "4017";
    _counter = 0;
    _oldValue = nts::Tristate::False;
    _firstReset = false;
}

nts::Component4017::~Component4017()
{
}

void nts::Component4017::simulate(std::size_t)
{
    nts::Tristate input1, input2, reset;

    input1 = this->getLink(14);
    input2 = this->getLink(13);
    reset = this->getLink(15);

    if (reset == nts::Tristate::True){
        _firstReset = true;
        _counter = 0;
        _oldValue = nts::Tristate::True;
        return;
    }

    nts::Tristate prevValue = _oldValue;
    _oldValue = input1;

    if (input1 == nts::Tristate::True && prevValue == nts::Tristate::False){
        if (input2 != nts::Tristate::True){
            _counter += 1;
        }
    }

    if (_counter >= 10)
        _counter = 0;
}

nts::Tristate nts::Component4017::compute(std::size_t pin)
{
    if (pin > _maxPin)
        throw nts::AComponent::Error("4017 ERROR: The pin is unavailable");

    nts::Tristate input1, input2, reset;

    input1 = this->getLink(14);
    input2 = this->getLink(13);
    reset = this->getLink(15);

    if (input1 == nts::Tristate::Undefined || reset == nts::Tristate::Undefined || input2 == nts::Tristate::Undefined)
        return nts::Tristate::Undefined;

    if (_firstReset == false)
        return nts::Tristate::Undefined;

    std::map<std::size_t, std::size_t>tableVerity = {
        {3,  0}, {2,  1}, {4,  2},
        {7,  3}, {10,  4}, {1,  5},
        {5,  6}, {6, 7}, {9, 8},
        {11, 9}
    };

    if (pin == 12){
        if (_counter >= 0 && _counter < 5)
            return nts::Tristate::True;
        else
            return nts::Tristate::False;
    }

    auto it = tableVerity.find(pin);
    if (it != tableVerity.end()){
        if (_counter == it->second){
            return nts::Tristate::True;
        } else
            return nts::Tristate::False;
    }
    
    return nts::Tristate::False;
}
