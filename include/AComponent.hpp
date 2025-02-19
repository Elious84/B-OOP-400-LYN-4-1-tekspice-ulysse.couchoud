/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** AComponent
*/

#pragma once
#include "IComponent.hpp"

namespace nts {
    class AComponent : public nts::IComponent {
        public:
            AComponent();
            ~AComponent();
            void simulate(std::size_t tick);
            virtual nts::Tristate compute(std::size_t pin) = 0;
            void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin); 
            Tristate getLink(std::size_t pin) const;

            std::size_t getMaxPin() const;
            void setLinkOther(std::size_t pin, nts::IComponent &other, std::size_t otherPin);

            std::string getComponentName() const;

            void setStatus(nts::Tristate statut);

            class Error : public std::exception {
                public:
                    Error(std::string errorMsg);
                    ~Error();
                    void setError(std::string errorMsg);
                    virtual const char *what() const noexcept;
                private:
                    std::string _errorMsg;
        };
        protected:
            std::size_t _pin;
            std::map<std::size_t, std::pair<IComponent *, std::size_t>> _link;
            std::size_t _maxPin;
            Tristate _state;
            std::string _componentName;

            std::map<std::size_t, nts::Tristate> _cache;
    };
};
