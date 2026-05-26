#pragma once
#include <string>
#include <vector>

struct LogEntry {
    std::string attacker;
    std::string victim;
    int damage;
};

class LogParser {
public:
    LogParser(const std::string& filePath);
    bool parseFile();
    int calculateDamageDealt(const std::string& playerName);
    std::vector<LogEntry> parsedEntries;

private:
    std::string targetFile;  
};