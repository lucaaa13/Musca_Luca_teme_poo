
/*
Sa se implementeze clasa Hotel, care contine denumirea hotelului, locatia(char*), numarul de camere si 
daca hotelul are restaurant.

Sa se implementeze :
Constructorul implicit si constructorul cu parametri.
Destructorul pentru eliberarea memoriei alocate dinamic.
Constructorul de copiere, care sa realizeze o copie independenta a locatiei.
Supraincarcarea operatorului << pentru afisarea informatiilor despre hotel.
Supraincarcarea operatorului << pentru scrierea obiectului intr-un fisier.

Supraincarcarea operatorului >> pentru citirea obiectului dintr-unun fisier, 
cu eliberarea memoriei vechi inainte de alocarea celei noi.

In main, sa se creeze un obiect, sa se salveze intr-un fisier,
apoi sa se citeasca informatiile intr-un alt obiect si sa se afiseze.
*/


/*
#include<iostream>
#include<string>
#include<fstream>
#include<cstring>

using namespace std;

class Hotel {
private:
    string denumire = "Necunoscut";
    char* locatie = nullptr;
    int nrCamere = 0;
    bool areRestaurant = false;

public:
    Hotel() {}

    Hotel(string denumire, const char* locatie,
        int nrCamere, bool areRestaurant) {

        this->denumire = denumire;
        this->nrCamere = nrCamere;
        this->areRestaurant = areRestaurant;

        if (locatie != nullptr) {
            this->locatie = new char[strlen(locatie) + 1];
            strcpy_s(this->locatie, strlen(locatie) + 1, locatie);
        }
    }

    ~Hotel() {
        delete[] this->locatie;
    }

    Hotel(const Hotel& copie) {
        this->denumire = copie.denumire;
        this->nrCamere = copie.nrCamere;
        this->areRestaurant = copie.areRestaurant;

        if (copie.locatie != nullptr) {
            this->locatie = new char[strlen(copie.locatie) + 1];
            strcpy_s(this->locatie, strlen(copie.locatie) + 1,
                copie.locatie);
        }
    }

    friend ostream& operator<<(ostream& out, const Hotel& h) {
        out << endl << "Denumire: " << h.denumire;
        out << endl << "Locatie: "
            << (h.locatie != nullptr ? h.locatie : "Necunoscuta");
        out << endl << "Numar camere: " << h.nrCamere;
        out << endl << (h.areRestaurant ? "Are restaurant" : "Nu are restaurant");

        return out;
    }

    friend ofstream& operator<<(ofstream& outFile, const Hotel& h) {
        outFile << h.denumire << endl;
        outFile << h.nrCamere << endl;
        outFile << h.areRestaurant << endl;
        outFile << (h.locatie != nullptr ? h.locatie : "") << endl;

        return outFile;
    }

    friend ifstream& operator>>(ifstream& inFile, Hotel& h) {
        inFile >> h.denumire;
        inFile >> h.nrCamere;
        inFile >> h.areRestaurant;

        if (h.locatie != nullptr) {
            delete[] h.locatie;
            h.locatie = nullptr;
        }

        char buffer[100];
        inFile >> buffer;

        h.locatie = new char[strlen(buffer) + 1];
        strcpy_s(h.locatie, strlen(buffer) + 1, buffer);

        return inFile;
    }
};

int main() {
    Hotel h1("Continental", "Bucuresti", 120, true);

    ofstream fileStream("Hotel.txt", ios::out);
    fileStream << h1;
    fileStream.close();

    Hotel h2;

    cout << h2;

    ifstream inputFileStream("Hotel.txt", ios::in);
    inputFileStream >> h2;
    inputFileStream.close();

    cout << endl << endl << "Hotel citit din fisier:";
    cout << h2;

    return 0;
}
*/

/*
Sa se implementeze clasa AgentieTurism, care contine numele agentiei, destinatia principala(char*), 
numarul de pachete turistice si daca agentia ofera transport inclus.

Sa se implementeze :
Constructorul implicit si constructorul cu parametri.
Destructorul pentru eliberarea memoriei alocate dinamic.
Constructorul de copiere, care sa realizeze o copie independenta a destinatiei.
Supraincarcarea operatorului << pentru afisarea informatiilor despre agentie.
Supraincarcarea operatorului << pentru scrierea obiectului intr-un fisier.
Supraincarcarea operatorului >> pentru citirea obiectului dintr-un fisier, cu eliberarea memoriei vechi inainte de alocarea celei noi.

In main, sa se creeze un obiect, sa se salveze intr-un fisier, apoi sa se citeasca informatiile intr-un 
alt obiect si sa se afiseze.
*/


#include<iostream>
#include<string>
#include<fstream>
#include<cstring>
#include<iomanip>

using namespace std;

class AgentieTurism {
private:
    string nume = "Necunoscut";
    char* destinatie = nullptr;
    int nrPachete = 0;
    bool areTransport = false;

public:
    AgentieTurism() {}

    AgentieTurism(string nume, const char* destinatie,
        int nrPachete, bool areTransport) {

        this->nume = nume;
        this->nrPachete = nrPachete;
        this->areTransport = areTransport;

        if (destinatie != nullptr) {
            this->destinatie = new char[strlen(destinatie) + 1];
            strcpy_s(this->destinatie,
                strlen(destinatie) + 1, destinatie);
        }
    }

    ~AgentieTurism() {
        delete[] this->destinatie;
    }

    AgentieTurism(const AgentieTurism& copie) {
        this->nume = copie.nume;
        this->nrPachete = copie.nrPachete;
        this->areTransport = copie.areTransport;

        if (copie.destinatie != nullptr) {
            this->destinatie = new char[strlen(copie.destinatie) + 1];
            strcpy_s(this->destinatie,
                strlen(copie.destinatie) + 1, copie.destinatie);
        }
    }

    friend ostream& operator<<(ostream& out,
        const AgentieTurism& a) {

        out << endl << "Nume agentie: " << a.nume;
        out << endl << "Destinatie: "
            << (a.destinatie != nullptr ?
                a.destinatie : "Necunoscuta");
        out << endl << "Numar pachete: " << a.nrPachete;
        out << endl << (a.areTransport ?
            "Are transport inclus" : "Nu are transport inclus");

        return out;
    }

    friend ofstream& operator<<(ofstream& outFile,
        const AgentieTurism& a) {

        outFile << a.nume << endl;
        outFile << a.nrPachete << endl;
        outFile << a.areTransport << endl;
        outFile << (a.destinatie != nullptr ?
            a.destinatie : "") << endl;

        return outFile;
    }

    friend ifstream& operator>>(ifstream& inFile,
        AgentieTurism& a) {

        inFile >> a.nume;
        inFile >> a.nrPachete;
        inFile >> a.areTransport;

        if (a.destinatie != nullptr) {
            delete[] a.destinatie;
            a.destinatie = nullptr;
        }

        char buffer[100];
        inFile >> setw(100) >> buffer;

        if (inFile) {
            a.destinatie = new char[strlen(buffer) + 1];
            strcpy_s(a.destinatie,
                strlen(buffer) + 1, buffer);
        }

        return inFile;
    }
};

int main() {

    AgentieTurism a1("ChristianTour", "Grecia", 25, true);

    ofstream fileStream("Agentie.txt", ios::out);
    fileStream << a1;
    fileStream.close();

    AgentieTurism a2;

    cout << a2;

    ifstream inputFileStream("Agentie.txt", ios::in);
    inputFileStream >> a2;
    inputFileStream.close();

    cout << endl << endl << "Agentie citita din fisier:";
    cout << a2;

    return 0;
}

