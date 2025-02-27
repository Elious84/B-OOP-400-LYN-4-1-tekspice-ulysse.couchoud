/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4801
*/

#include "../../include/AdvancedComponents/Component4801.hpp"

nts::Component4801::Component4801()
{
    _maxPin = 24;
    _componentName = "4801";
}

nts::Component4801::~Component4801()
{
}

nts::Tristate nts::Component4801::compute(std::size_t pin)
{
    if (pin > _maxPin)
        throw nts::AComponent::Error("4514 ERROR: The pin is unavailable");

    nts::Tristate addr_0, addr_1, addr_2, addr_3, addr_4, addr_5, addr_6, addr_7, addr_8, addr_9;
    nts::Tristate enable, write, read;

    addr_0 = this->getLink(8);
    addr_1 = this->getLink(7);
    addr_2 = this->getLink(6);
    addr_3 = this->getLink(5);
    addr_4 = this->getLink(4);
    addr_5 = this->getLink(3);
    addr_6 = this->getLink(2);
    addr_7 = this->getLink(1);
    addr_8 = this->getLink(23);
    addr_9 = this->getLink(22);
    enable = this->getLink(18);
    write = this->getLink(21);
    read = this->getLink(20);

    if (enable == nts::Tristate::True)
        return nts::Tristate::Undefined;

    std::map<std::size_t, nts::Tristate> tableVerity = {
        {8, addr_0}, {7, addr_1}, {6, addr_2},
        {5, addr_3}, {4, addr_4}, {3, addr_5},
        {2, addr_6}, {1, addr_7}, {23, addr_8},
        {22, addr_9}
    };

    if (write == nts::Tristate::True){
        auto it = tableVerity.find(pin);
        if (it != tableVerity.end()) {
            return it->second;
        }
    }
    if (write == nts::Tristate::False && read == nts::Tristate::True){
        return nts::Tristate::True;
    }
    return nts::Tristate::Undefined;
}
