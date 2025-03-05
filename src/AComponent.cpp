/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** AComponent
*/

#include "../include/AComponent.hpp"
#include <unordered_set>

nts::AComponent::AComponent()
{
}

nts::AComponent::~AComponent()
{
}

void nts::AComponent::simulate(std::size_t)
{
    this->compute(_maxPin);
}

std::size_t nts::AComponent::getMaxPin() const {
    return this->_maxPin;
}

void nts::AComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    if ((this->_maxPin < pin || pin <= 0) || (other.getMaxPin() < otherPin))
        throw nts::AComponent::Error("ERROR: You can't set this link");
    _link[pin] = std::make_pair(&other, otherPin);
    other.setLinkOther(otherPin, *this, pin);
    // std::cout << "[DEBUG] Link set: " << _componentName << " pin " << pin
    //            << " -> " << other.getComponentName() << " pin " << otherPin << std::endl;
}

void nts::AComponent::setLinkOther(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    _link[pin] = std::make_pair(&other, otherPin);
}

nts::Tristate nts::AComponent::getLink(std::size_t pin) const
{
    if (pin > _maxPin) {
        throw nts::AComponent::Error("ERROR: The pin is unavailable");
    }

    auto pos = _link.find(pin);
    if (pos == _link.end()) {
        return nts::Tristate::Undefined;
    }

    IComponent *linkedComponent = pos->second.first;
    std::size_t linkedPin = pos->second.second;

    if (!linkedComponent) {
        throw nts::AComponent::Error("ERROR: Null component linked to pin " + std::to_string(pin));
    }

    // Vérification anti-boucle (ajout d'un mécanisme pour éviter une récursion infinie)
    static thread_local std::unordered_set<const IComponent*> visited;
    if (visited.count(linkedComponent)) {
        return nts::Tristate::Undefined;  // Évite une boucle infinie
    }

    visited.insert(linkedComponent);
    nts::Tristate result = linkedComponent->compute(linkedPin);
    visited.erase(linkedComponent);

    return result;
}

std::string nts::AComponent::getComponentName() const
{
    return this->_componentName;
}

void nts::AComponent::setStatus(nts::Tristate statut)
{
    this->_state = statut;
}

nts::AComponent::Error::Error(std::string errorMsg) : _errorMsg(errorMsg)
{
}

nts::AComponent::Error::~Error()
{
}

const char *nts::AComponent::Error::what() const noexcept {
    return _errorMsg.c_str();
}
