// I had AI assistance in most of these files, helping me with the .cpp files and some parts of the test cases
#include "Acorn.hpp"




const int Acorn::PHOTO_ENERGY = 5;
const int Acorn::GROW_ENERGY = 20;
const int Acorn::MOVES = 4;
static const Direction GROWTH_ORDER[] = {LEFT, UP, RIGHT, DOWN};

Acorn::Acorn() : energy(PHOTO_ENERGY), dir_index(0)
{
}

Acorn::Acorn(int e) : energy(e), dir_index(0)
{
}

AgentType Acorn::get_type() const {
    return ACORN;
}

int Acorn::get_energy() const {
    return energy;
}

void Acorn::energize(int e) {
    energy += PHOTO_ENERGY + e;
}

Direction Acorn::action() const {
    return GROWTH_ORDER[dir_index];
}

Direction Acorn::next_action() {
    dir_index = (dir_index + 1) % MOVES;
    return action();
}

bool Acorn::can_act() const {
    return energy >= GROW_ENERGY;
}

bool Acorn::act() {
    if (!can_act()) {
    return false;
    }

    energy -= GROW_ENERGY;
    next_action();
    return true;
}