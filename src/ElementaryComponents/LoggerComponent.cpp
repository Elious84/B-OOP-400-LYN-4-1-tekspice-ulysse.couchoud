/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** LoggerComponent
*/

#include "../../include/ElementaryComponents/LoggerComponent.hpp"

nts::LoggerComponent::LoggerComponent()
{
    _maxPin = 10;
    _oldValue = nts::Tristate::False;
}

nts::LoggerComponent::~LoggerComponent()
{
}

void nts::LoggerComponent::simulate(std::size_t)
{
    nts::Tristate clock;

    clock = this->getLink(9);
}


nts::Tristate nts::LoggerComponent::compute(std::size_t pin)
{
    if (pin != _maxPin)
        throw nts::AComponent::Error("logger ERROR: The pin is not correct");

    nts::Tristate pin1 = this->getLink(1);
    nts::Tristate pin2 = this->getLink(2);
    nts::Tristate pin3 = this->getLink(3);
    nts::Tristate pin4 = this->getLink(4);
    nts::Tristate pin5 = this->getLink(5);
    nts::Tristate pin6 = this->getLink(6);
    nts::Tristate pin7 = this->getLink(7);
    nts::Tristate pin8 = this->getLink(8);
    nts::Tristate clock = this->getLink(9);
    nts::Tristate inhibit = this->getLink(10);

    if (inhibit == nts::Tristate::True)
        return nts::Tristate::False;

    if (pin1 == Undefined || pin2 == Undefined || pin3 == Undefined ||
    pin4 == Undefined || pin5 == Undefined || pin6 == Undefined ||
    pin7 == Undefined || pin8 == Undefined || clock == Undefined || inhibit == Undefined)
        return nts::Tristate::Undefined;

    std::size_t value = (pin1 == nts::Tristate::True) ? 1 : 0 +
        (pin2 == nts::Tristate::True) ? 2 : 0 +
        (pin3 == nts::Tristate::True) ? 4 : 0 +
        (pin4 == nts::Tristate::True) ? 8 : 0 +
        (pin5 == nts::Tristate::True) ? 16 : 0 +
        (pin6 == nts::Tristate::True) ? 32 : 0 +
        (pin7 == nts::Tristate::True) ? 64 : 0 +
        (pin8 == nts::Tristate::True) ? 128 : 0;

    if (value > 0)
        return nts::Tristate::True;
    return nts::Tristate::False;
}
