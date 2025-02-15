/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** test_addition
*/

#include <gtest/gtest.h>
#include "../IComponent.hpp"
#include "../AComponent.hpp"
#include "../SpecialComponents/FalseComponent.hpp"
#include "../SpecialComponents/TrueComponent.hpp"
#include "../ElementaryComponents/AndComponent.hpp"
#include "../ElementaryComponents/NotComponent.hpp"

// Test unitaire
TEST(AndComponent, SetLinkGate) {
    std ::unique_ptr <nts::IComponent> gate = std::make_unique <nts::AndComponent> ();
    std::unique_ptr <nts::IComponent> input1 = std::make_unique <nts::FalseComponent> ();
    std::unique_ptr <nts::IComponent> input2 = std::make_unique <nts::TrueComponent> ();
    gate->setLink(1, *input1, 1);
    EXPECT_EQ(gate->getLink(1), nts::Tristate::False);
    EXPECT_EQ(gate->getLink(2), nts::Tristate::Undefined);
    gate->setLink(2, *input2, 1);
    EXPECT_EQ(input2->getLink(1), nts::Tristate::False);
    EXPECT_EQ(gate->getLink(2), nts::Tristate::True);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
