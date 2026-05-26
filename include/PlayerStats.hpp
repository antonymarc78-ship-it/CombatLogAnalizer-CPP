#pragma once
#include <string>
#include <vector>
#include "LogParser.hpp"
#include <map>

struct PlayerRecord {
    int totalDamageDalt = 0;
    int totalDamageReceived = 0;
};

class PlayerStats {
public:
    PlayerStats(const std::vector<LogEntry>& entries);
    void calculateStats();
    void printLeaderboard() const;
private:
    std::vector<LogEntry> matchData;
    std::map<std::string, PlayerRecord> playerDictionary;
};