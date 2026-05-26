#include <iostream>
#include "LogParser.hpp"
#include "PlayerStats.hpp"

int main() {
    std::cout << "Iniciando Log Analyzer...\n";
   
    LogParser parser("data/match_log_01.txt");
    
    if (parser.parseFile()) { 
        PlayerStats stats(parser.parsedEntries);
        stats.calculateStats();
        stats.printLeaderboard();
    return 0;
    } 
}