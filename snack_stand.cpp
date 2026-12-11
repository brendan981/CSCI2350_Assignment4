// CSCI 2350 - Assignment 4
// Supplied file. Do not edit. Run it with make 3.
// Which items must the CS Club buy before Friday's game night?
#include <cstddef>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>
#include "inventory.h"

int main()
{
    std::vector<Item> items;
    try
    {
        items = loadStock("data/stock.csv");
    }
    catch (const std::runtime_error& e)
    {
        std::cout << "Error: " << e.what() << "\n";
        return 1;
    }

    std::cout << "--- Start ---\n";
    printStock(items);

    std::vector<std::string> salesFiles = {"data/sales_tuesday.csv",
                                           "data/sales_wednesday.csv",
                                           "data/sales_thursday.csv"};
    for (std::string file : salesFiles)
    {
        std::cout << "--- " << file << " ---\n";
        try
        {
            int sold = applySales(items, file);
            std::cout << "Sales: " << sold << "\n";
        }
        catch (const std::runtime_error& e)
        {
            std::cout << "Error: " << e.what() << "\n";
        }
    }

    std::cout << "--- End ---\n";
    printStock(items);

    std::cout << "--- Buy before Friday ---\n";
    for (std::size_t i = 0; i < items.size(); ++i)
    {
        if (items[i].isLow())
            std::cout << items[i].getName() << "\n";
    }
    return 0;
}
