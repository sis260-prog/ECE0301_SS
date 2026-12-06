#include "Fox.hpp"

const int Fox::MOVES = 4;
const int Fox::MOVE_ENERGY = 7;
static const Direction MOVE_ORDER[] = {UP, UP, UP, LEFT};

Fox::Fox() : energy(7 * MOVE_ENERGY), dir_index(0) {}

Fox::Fox(int e) : energy(e), dir_index(0) {}

AgentType Fox::get_type() const
{
  return FOX;
}

int Fox::get_energy() const
{
  return energy;
}

void Fox::energize(int e)
{
  energy += e;
}

Direction Fox::action() const {
  return MOVE_ORDER[dir_index];
}

Direction Fox::next_action() {
  dir_index = (dir_index + 1) % MOVES;
  return action();
}

bool Fox::can_act() const { // any energy left to move
  return energy > 0;
}

bool Fox::act() { // Pays MOVE_ENERGY and steps to the next direction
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