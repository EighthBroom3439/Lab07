#include <iostream>
#include <string>
#include <vector>
#include <fstream>
struct Book {
    std::string Author;
    std::string Title;
    int Year;
};
Book halo = {
    "Eric Nylund",
    "Fall of Reach",
    2001
};
Book bsap = {
    "Jason Schreier",
    "Blood, Sweat and Pixels",
    2017
};
Book guide = {
    "Douglas Adams",
    "Hitchhiker's Guide to Galaxy",
    1979
};
void booksToFile(const std::string& filename, const std::vector<Book> book) {
    std::ofstream file(filename);
    if (!file.is_open()) return;
    for (int i = 0; i < book.size(); ++i) {
        file<<book[i].Author<<std::endl<<book[i].Title<<std::endl<<book[i].Year<<std::endl;
    }
}
void booksFromFile(const std::string& filename, std::vector<Book>& book) {
    std::ifstream file(filename);
    if (!file.is_open()) return;
    std::string line;
    Book t;
    int counter = 0;
    while (std::getline(file,line)) {
        int temp = counter%3;
        if (temp == 0) t.Author = line;
        else if (temp == 1) t.Title = line;
        else if (temp == 2) {
            t.Year = std::stoi(line);
            book.push_back(t);
        }
        counter++;
    }
    file.close();
}
int main() {
    std::vector<Book> spisok = {halo, bsap, guide}, rez;
    std::string nazv = "text2";
    booksToFile(nazv,spisok);
    booksFromFile(nazv,rez);
    for (int i = 0; i < rez.size(); ++i) {
        std::cout << rez[i].Author << std::endl<<rez[i].Title<<std::endl<<rez[i].Year<<std::endl;
    }
    return 0;
}
