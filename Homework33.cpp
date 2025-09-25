#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void main() {
    setlocale(0, "");
    srand(time(0));
    ofstream outFile("town.txt");
    if (!outFile) {
        cout << "помилка!\n";
        return;
    }

   
  
    outFile << "Київ "  << "\n";
    outFile << "Харків " << "\n";
    outFile << "Одеса " << "\n";
    outFile << "Миколаїв " << "\n";
    outFile << "Львів " << "\n";
    outFile << "Житомир" << "\n";
    outFile << "Суми " << "\n";
    outFile << "Полтава " << "\n";
    outFile << "Ліганцьк " << "\n";
    outFile << "Івано-Франківськ " << "\n";
    
    outFile.close();

    // читання з файлу
    ifstream inFile("town.txt");
    if (!inFile) {
        cout << "помилка!\n";
        return;
    }
    int town = rand() % 9;
    // читаємо файл порядково
    string line;
    for (int i = 0; i < town; i++) {
        getline(inFile, line);
    }

    cout << line << "\n";
    
    
    inFile.close();
}
