#include <iostream>
#include <string>
#include <random>
#include <vector>
#include <cstdlib>
#include <fstream>
using namespace std;

vector<std::string> bazaSlow = {
    "kot", "dom", "drzewo", "ksiazka", "slonce", 
    "kwiat", "szkoła", "komputer", "krzesło", "biurko",

    "zyrafa", "krokodyl", "pinguin", "wieloryb", "jaskolka",
    "pustynia", "wulkan", "wodospad", "orzech", "bluszcz",
    
    "programista", "zmienna", "funkcja", "kompilator", "algorytm",
    "baza", "wskaznik", "obiekt", "tablica", "interfejs",
    
    "konstantynopolitanczykiewiczowna", "dzdzownica", "gorgonzola", "hipopotam", "chryzantema",
    "zaskroniec", "rabarbar", "archeologia", "astronomia", "fluorowodor",
    
    "parasol", "zegarek", "kalendarz", "marzenie", "przygoda",
    "tajemnica", "krajobraz", "filiżanka", "samolot", "pociag"
};
random_device rd;
mt19937 gen(rd());
uniform_int_distribution<> distr(0, bazaSlow.size() - 1);
int wylosowanyIndeks = distr(gen);
string wylosowaneSlowo = bazaSlow[wylosowanyIndeks];

void rysujWisielca(int zycia){
    switch (zycia){
    case 6:
        cout << "   +--+\n";
        cout << "   |   |\n";
        cout << "       |\n";
        cout << "       |\n";
        cout << "       |\n";
        cout << "       |\n";
        cout << "========\n";
        break;
    case 5:
        cout << "   +--+\n";
        cout << "   |   |\n";
        cout << "   O   |\n";
        cout << "       |\n"; 
        cout << "       |\n";
        cout << "       |\n";
        cout << "========\n";
        break;
    case 4:
        cout << "   +--+\n";
        cout << "   |   |\n";
        cout << "   O   |\n";
        cout << "  /|   |\n";
        cout << "       |\n";
        cout << "       |\n";
        cout << "========\n";
        break;
    case 3: 
        cout << "   +--+\n";
        cout << "   |   |\n";
        cout << "   O   |\n";
        cout << "  /|\\ |\n"; 
        cout << "       |\n";
        cout << "       |\n";
        cout << "========\n";
        break;
    case 2: 
        cout << "   +--+\n";
        cout << "   |   |\n";
        cout << "   O   |\n";
        cout << "  /|\\ |\n"; 
        cout << "  /    |\n";
        cout << "       |\n";
        cout << "========\n";
        break;
    case 1: 
        cout << "   +--+\n";
        cout << "   |   |\n";
        cout << "   O   |\n";
        cout << "  /|\\ |\n"; 
        cout << "  / \\ |\n"; 
        cout << "       |\n";
        cout << "========\n";
        break;
    case 0: 
        cout << "   +--+\n";
        cout << "   |   |\n";
        cout << "   O   |\n";
        cout << "  /|\\ |\n"; 
        cout << "  / \\ |\n"; 
        cout << "       |\n";
        cout << "===Przegrales===\n";
        break;
    default:
        break;
    }
}

void ukryteSlowo(){
    int iloscSlow = wylosowaneSlowo.size();
    cout << "Ilosc slow: " << iloscSlow << endl;
    for(int i = 1; i <= iloscSlow; i++){
        cout << "- ";
    }
}

int main(){
    int zycia = 6;
    string odgadywane;
    // cout << "Mozliwe tematy slow: \n";
    // cout << "   1. Zwirzeta\n";
    // cout <<"    2. Rzeczy\n";
    // cout << "   3. Pojazdy\n";
    while(zycia != 0){
        std::cout << "\033[2J\033[H";
        rysujWisielca(zycia);
        cout << endl;
        ukryteSlowo();
        cout << endl;
        cout << "Zycia: " << zycia << " \n";
        cout << endl << endl << endl;
        cout << "Odgadnij slowo: ";
        cin >> odgadywane;
        if(odgadywane != wylosowaneSlowo){
            zycia--;
        }
        else if(zycia == 0){
            cout << "Nie udalo ci sie\n";
            
        }else{
            cout << "odgadles! " << wylosowaneSlowo << " \n";
            return 0;
        }
    }
}