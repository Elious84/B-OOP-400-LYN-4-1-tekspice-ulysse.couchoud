/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Circuit
*/

#pragma once
#include "../include/Include.hpp"
#include "IComponent.hpp"
#include <csignal>

class Circuit {
    public:
        Circuit();
        ~Circuit();
        void CLI();
        void display();
        void setValue(std::string myline);
        void simulate();
        void loop();
        class Error : public std::exception {
            public:
                Error(std::string errorMsg);
                ~Error() noexcept = default;
                void setError(std::string errorMsg);
                virtual const char *what() const noexcept override;
            private:
                std::string _errorMsg;
        };
    protected:
        std::map<std::string, nts::IComponent *> _chipset;
    private:
        std::size_t _tick;
        std::map<std::string, nts::Tristate> _mapTemp;
};

std::ostream &operator<<(std::ostream & s, nts::Tristate v);