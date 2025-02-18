/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4081
*/

#include "../../include/GatesComponents/Component4081.hpp"

nts::Component4081::Component4081()
{
    // _outputs[3] = nts::Tristate::Undefined;
    // _outputs[4] = nts::Tristate::Undefined;
    // _outputs[10] = nts::Tristate::Undefined;
    // _outputs[11] = nts::Tristate::Undefined;
    _maxPin = 14;
    _componentName = "4081";
}

nts::Component4081::~Component4081()
{
}

void nts::Component4081::simulate(std::size_t)
{
    // (void)tick;

    // _outputs[3] = compute(3);
    // _outputs[4] = compute(4);
    // _outputs[10] = compute(10);
    // _outputs[11] = compute(11);
}

nts::Tristate nts::Component4081::compute(std::size_t pin)
{
    if (pin >= 14)
        throw nts::AComponent::Error("AND ERROR: The pin is unvaiable");

    nts::Tristate pin1 = this->getLink(1);
    nts::Tristate pin2 = this->getLink(2);

    if (pin1 == False && pin2 == False)
        return nts::Tristate::False;
    if (pin1 == True && pin2 == True)
        return nts::Tristate::True;
    if ((pin1 == True && pin2 == Undefined) || (pin2 == True && pin1 == Undefined))
        return nts::Tristate::Undefined;
    if (pin1 == Undefined && pin2 == Undefined)
        return nts::Tristate::Undefined;
    return nts::Tristate::False;
}
