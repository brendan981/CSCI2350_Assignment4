// CSCI 2350 - Assignment 4
// Supplied file. Do not edit.
#ifndef INVENTORY_H
#define INVENTORY_H

#include <cstddef>
#include <string>
#include <vector>
#include "item.h"

// Supplied in inventory.cpp. Read it: it is an example for your code.
std::size_t findItem(const std::vector<Item>& items, std::string name);

// Task B: you write these two.
std::vector<Item> loadStock(std::string fileName);
void printStock(const std::vector<Item>& items);

// Task C: you write this one.
int applySales(std::vector<Item>& items, std::string fileName);

#endif
