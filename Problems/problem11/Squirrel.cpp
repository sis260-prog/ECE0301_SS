#include "Squirrel.hpp"

const int Squirrel::MOVES = 2;
const int Squirrel::MOVE_ENERGY = 5;
static const Direction MOVE_ORDER[] = {UP, LEFT};

Squirrel::Squirrel() : energy(4 * MOVE_ENERGY), dir_index(0) {}

Squirrel::Squirrel(int e) : energy(e), dir_index(0) {}

AgentType Squirrel::get_type() const {
  return SQUL;
}

int Squirrel::get_energy() const {
  return energy;
}

void Squirrel::energize(int e) {
  energy += e;
}

Direction Squirrel::action() const {
  return MOVE_ORDER[dir_index];
}

Direction Squirrel::next_action() {
  dir_index = (dir_index + 1) % MOVES;
  return action();
}

bool Squirrel::can_act() const {
  return energy > 0;
}

bool Squirrel::act() {
  if (!can_act()) {
    return false;
  }

  energy -= MOVE_ENERGY;
  if (energy < 0) {
    energy = 0;
  }

  next_action();
  return true;
}