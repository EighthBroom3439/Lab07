#include <string>
#include <vector>
#include <fstream>
#include <iostream>


void saveToFile(const std::string& filename, const std::vector<std::string>& data) {
    std::ofstream file(filename);
    if (!file.is_open()) return;
    for (int i = 0; i < data.size(); ++i) {
        file << data[i]<<std::endl;
    }
    file.close();

}
void loadFromFile(std::string filename, std::vector<std::string>& outData) {
    std::ifstream file(filename);
    if (!file.is_open()) return;
    std::string line;
    while (std::getline(file, line)) {
        outData.push_back(line);
    }

}

int main() {
    std::vector<std::string> noexc = {"You", "will", "find", "me", "sitting", "by", "myself", "No", "excuses", "that", "I","know"}, rez;
    std::string filename = "text";
    saveToFile(filename, noexc);
    loadFromFile(filename, rez);
    for (int i = 0; i < rez.size(); ++i) std::cout << rez[i] << " ";


}