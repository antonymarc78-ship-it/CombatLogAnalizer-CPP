#include "PlayerStats.hpp"
#include <iostream>
#include <algorithm>

PlayerStats::PlayerStats(const std::vector<LogEntry>& entries) : matchData(entries) {
}

void PlayerStats::calculateStats() {
    for (const auto& entry : matchData) {
        playerDictionary[entry.attacker].totalDamageDalt += entry.damage;
        playerDictionary[entry.victim].totalDamageReceived += entry.damage;
    }
}

void PlayerStats::printLeaderboard() const {
  std::cout<< "\n===============================\n";
  std::cout<< "LEADERBOARD DE JUGADORES:\n";
  std::cout<< "===============================\n";
  std::cout<< "Jugador\t\tDaño Infligido\tDaño Recibido\n";
  std::cout<< "-----------------------------------\n";
    for (const auto& pair : playerDictionary) {
        
        std::cout <<  pair.first << "\t\t" 
                  << pair.second.totalDamageDalt << "\t\t" 
                  << pair.second.totalDamageReceived << '\n';
    }
    std::cout<< "===============================\n";
}