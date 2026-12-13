#include <iostream>
#include <string>
#include <sstream>
#include <map>
#include <cctype>

std::string toLowerCase(const std::string& word) {
    std::string result = word;
    for (char& ch : result) {
        ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
    }
    return result;
}

int main() {
    std::string text;
    std::cout << "Enter text: ";
    std::getline(std::cin, text);

    std::map<std::string, int> freq;
    std::istringstream iss(text);
    std::string rawWord;

    while (iss >> rawWord) {
        // Прибираємо крапки/коми по краях, зберігаючи символи типу '+' або '#' у словах на кшталт "c++"
        while (!rawWord.empty() && std::ispunct(static_cast<unsigned char>(rawWord.front())) && rawWord.front() != '+') {
            rawWord.erase(rawWord.begin());
        }
        while (!rawWord.empty() && std::ispunct(static_cast<unsigned char>(rawWord.back())) && rawWord.back() != '+') {
            rawWord.pop_back();
        }

        if (!rawWord.empty()) {
            std::string normalized = toLowerCase(rawWord);
            freq[normalized]++;
        }
    }

    if (freq.empty()) {
        std::cout << "No words found.\n";
        return 0;
    }

    std::cout << "\nWords frequency (alphabetical):\n";
    for (const auto& pair : freq) {
        std::cout << pair.first << " -> " << pair.second << '\n';
    }

    std::string mostFrequentWord;
    int maxCount = 0;

    for (const auto& pair : freq) {
        if (pair.second > maxCount) {
            maxCount = pair.second;
            mostFrequentWord = pair.first;
        }
    }

    std::cout << "\nMost frequent word: " << mostFrequentWord << " (" << maxCount << ")\n";

    return 0;
}