#include "LogParser.hpp"
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>

LogParser::LogParser(const std::string& filePath) : targetFile(filePath) {
}
bool LogParser::parseFile() {
    std::ifstream file(targetFile);
    
    if (!file.is_open()) {
        std::cerr << "Error opening file: No se pudo abrir el archivo " << targetFile << '\n';
        return false;
    }


    std::string line;
    int lineCount=0;

    while (std::getline(file, line)) {
        lineCount++;

        std::istringstream ss(line);
        std::string attacker, victim, damageStr;
        std::getline(ss, attacker, ',');
        std::getline(ss, victim, ',');
        std::getline(ss, damageStr, ',');

        int damage = std::stoi(damageStr);

        LogEntry entry;
        entry.attacker = attacker;
        entry.victim = victim;
        entry.damage = damage;
        parsedEntries.push_back(entry);

        if (lineCount<=5){
            std::cout <<"Ataque detectado -> De: ["<<entry.attacker 
                        << "[ |Para: ]"<<entry.victim
                        << "[ |Daño: ]"<<entry.damage<<'\n';

        }
    }

    std::cout<<"===============================\n";
    std::cout<<"Total de lineas procesadas: "<< parsedEntries.size()<<'\n';
    
    file.close();
    return true;
}

int LogParser::calculateDamageDealt(const std::string& playerName) {
    int totalDamage = 0;
    for (const auto& entry : parsedEntries) {
        if (entry.attacker == playerName) {
            totalDamage += entry.damage;
        }
    }
    return totalDamage;
}