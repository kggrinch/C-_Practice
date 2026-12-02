#include <iostream>
#include <unordered_map>
#include <vector>

// Frequency Counting - find the exact number of repeated elements in a list or dsa


void print_freq_count(const std::unordered_map<std::string, int>& f_c)
{
    for (const auto& [string, count] : f_c)
    {
        std::cout << "String: " << string << " count: " << count << "\n";
    }
    std::cout << "\n";
}

int main()
{
    std::vector<std::string> v = {"Bob", "Jane", "Bob", "Luis", "Jane", "Jane"};
    std::unordered_map<std::string, int> freq_count;

    for(const auto& e : v)
    {
        freq_count[e]++; // This inserts the key into the map right away and updates the value
    }

    print_freq_count(freq_count);




    return 0;
}