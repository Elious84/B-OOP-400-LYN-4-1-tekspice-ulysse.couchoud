/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** test_addition
*/

#include <gtest/gtest.h>
#include "../include/IComponent.hpp"
#include "../include/AComponent.hpp"
#include "../include/SpecialComponents/FalseComponent.hpp"
#include "../include/SpecialComponents/TrueComponent.hpp"
#include "../include/ElementaryComponents/AndComponent.hpp"
#include "../include/ElementaryComponents/NotComponent.hpp"

// Test unitaire
TEST(AndComponent, SetLinkGate) {
    std ::unique_ptr <nts::IComponent> gate = std::make_unique <nts::AndComponent> ();
    std::unique_ptr <nts::IComponent> input1 = std::make_unique <nts::FalseComponent> ();
    std::unique_ptr <nts::IComponent> input2 = std::make_unique <nts::TrueComponent> ();
    gate->setLink(1, *input1, 1);
    EXPECT_EQ(gate->getLink(1), nts::Tristate::False);
    EXPECT_EQ(gate->getLink(2), nts::Tristate::Undefined);
    gate->setLink(2, *input2, 1);
    EXPECT_EQ(gate->getLink(2), nts::Tristate::True);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
