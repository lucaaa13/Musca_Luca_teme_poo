
/*
Sa se implementeze clasa Carte, care contine ID - ul cartii, titlul si pretul.
Pretul trebuie sa fie mai mare sau egal cu pretul minim stabilit.Daca aceasta conditie nu este respectata, se va arunca o exceptie.

Sa se implementeze clasa derivata CarteRedusa, care mosteneste clasa Carte si adauga un procent de reducere.
Procentul de reducere trebuie sa fie cuprins intre 0 si 100.
Sa se afiseze informatiile cartilor, inclusiv pretul dupa reducere, si sa se trateze eventualele exceptii.
*/

/*

#include <iostream>
#include <string>
#include <exception>
using namespace std;

class ExceptieCustom : public exception {
public:
    const char* what() const noexcept override {
        return "Valoare invalida!";
    }
};

class Carte {
private:
    const int id;
    string titlu;
    float pret;

public:
    static const float PRET_MINIM;

    Carte() : id(0), titlu("Necunoscuta"), pret(50) {
    }

    Carte(int idC, string titluC, float pretC)
        : id(idC), titlu(titluC), pret(pretC) {
        if (pret < PRET_MINIM) {
            throw ExceptieCustom();
        }
    }

    virtual void afisare() const {
        cout << endl << "ID: " << id;
        cout << endl << "Titlu: " << titlu;
        cout << endl << "Pret: " << pret;
    }

    float getPret() const {
        return pret;
    }

    virtual ~Carte() {
    }
};

const float Carte::PRET_MINIM = 10;

class CarteRedusa : public Carte {
private:
    float procentReducere;

public:
    CarteRedusa() : Carte(), procentReducere(0) {
    }

    CarteRedusa(int idC, string titluC, float pretC,
        float reducereC)
        : Carte(idC, titluC, pretC) {
        if (reducereC < 0 || reducereC > 100) {
            throw ExceptieCustom();
        }

        procentReducere = reducereC;
    }

    void afisare() const override {
        Carte::afisare();

        cout << endl << "Reducere: "
            << procentReducere << "%";

        cout << endl << "Pret redus: "
            << getPret() * (1 - procentReducere / 100);
    }

    ~CarteRedusa() override {
    }
};

int main() {
    try {
        Carte c1(1, "Povesti", 5);
        c1.afisare();
    }
    catch (const exception& e) {
        cout << endl << e.what();
    }

    cout << endl << endl << "Carte normala:";

    Carte c2(2, "Baltagul", 50);
    c2.afisare();

    cout << endl << endl << "Carte redusa:";

    CarteRedusa c3(3, "Ion", 100, 20);
    c3.afisare();

    return 0;
}

*/


/*
Sa se implementeze clasa Rezervare, care contine ID - ul rezervarii, numele clientului si numarul de zile rezervate.
Numarul de zile trebuie sa fie mai mare sau egal cu numarul minim stabilit.
Daca aceasta conditie nu este respectata, se va arunca o exceptie.

Sa se implementeze clasa derivata RezervareVIP, care mosteneste clasa Rezervare si adauga o taxa suplimentara pentru serviciile VIP.
Taxa suplimentara trebuie sa fie pozitiva.
Sa se afiseze informatiile rezervarilor, inclusiv costul total, si sa se trateze eventualele exceptii.
*/

/*

#include <iostream>
#include <string>
#include <exception>
using namespace std;

class ExceptieCustom : public exception {
public:
    const char* what() const noexcept override {
        return "Date invalide!";
    }
};

class Rezervare {
private:
    const int id;
    string numeClient;
    int nrZile;

public:
    static const int ZILE_MINIME = 1;
    static const int PRET_ZI = 200;

    Rezervare() : id(0), numeClient("Necunoscut"), nrZile(1) {
    }

    Rezervare(int idR, string numeR, int zileR)
        : id(idR), numeClient(numeR), nrZile(zileR) {
        if (nrZile < ZILE_MINIME) {
            throw ExceptieCustom();
        }
    }

    virtual void afisare() const {
        cout << endl << "ID rezervare: " << id;
        cout << endl << "Client: " << numeClient;
        cout << endl << "Numar zile: " << nrZile;
        cout << endl << "Cost: " << nrZile * PRET_ZI;
    }

    int getNrZile() const {
        return nrZile;
    }

    virtual ~Rezervare() {
    }
};

class RezervareVIP : public Rezervare {
private:
    float taxaVIP;

public:
    RezervareVIP() : Rezervare(), taxaVIP(100) {
    }

    RezervareVIP(int idR, string numeR, int zileR,
        float taxaR)
        : Rezervare(idR, numeR, zileR) {
        if (taxaR <= 0) {
            throw ExceptieCustom();
        }

        taxaVIP = taxaR;
    }

    void afisare() const override {
        Rezervare::afisare();

        cout << endl << "Taxa VIP: " << taxaVIP;

        cout << endl << "Cost total: "
            << getNrZile() * PRET_ZI + taxaVIP;
    }

    ~RezervareVIP() override {
    }
};

int main() {
    try {
        Rezervare r1(1, "Andrei", 0);
        r1.afisare();
    }
    catch (const exception& e) {
        cout << endl << e.what();
    }

    cout << endl << endl << "Rezervare normala:";

    Rezervare r2(2, "Mihai", 3);
    r2.afisare();

    cout << endl << endl << "Rezervare VIP:";

    RezervareVIP r3(3, "Alex", 5, 300);
    r3.afisare();

    return 0;
}
*/



