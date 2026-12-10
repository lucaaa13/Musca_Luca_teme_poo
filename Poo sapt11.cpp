
/*
Sa se implementeze clasa Produs, care contine ID - ul produsului, denumirea si pretul.
Pretul trebuie sa fie mai mare sau egal cu pretul minim stabilit.
Daca aceasta conditie nu este respectata, se va arunca o exceptie.

Sa se implementeze clasa derivata ProdusElectronic, care mosteneste clasa Produs si adauga perioada de garantie exprimata in luni.
Perioada de garantie trebuie sa fie mai mare decat 0 si mai mica sau egala cu 60. 
Daca aceasta conditie nu este respectata, se va arunca o exceptie.
Sa se afiseze informatiile produselor si sa se trateze eventualele exceptii.

*/

/*
1.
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

class Produs {
private:
    const int id;
    string denumire;
    float pret;

public:
    static const float PRET_MINIM = 100;

    Produs() : id(0), denumire("Necunoscut"), pret(500) {
    }

    Produs(int idP, string denumireP, float pretP)
        : id(idP), denumire(denumireP), pret(pretP) {
        if (pret < PRET_MINIM) {
            throw ExceptieCustom();
        }
    }

    virtual void afisare() const {
        cout << endl << "ID: " << id;
        cout << endl << "Denumire: " << denumire;
        cout << endl << "Pret: " << pret;
    }

    virtual ~Produs() {
    }
};

class ProdusElectronic : public Produs {
private:
    int garantie;

public:
    ProdusElectronic() : Produs(), garantie(24) {
    }

    ProdusElectronic(int idP, string denumireP,
        float pretP, int garantieP)
        : Produs(idP, denumireP, pretP) {
        if (garantieP <= 0 || garantieP > 60) {
            throw ExceptieCustom();
        }

        garantie = garantieP;
    }

    void afisare() const override {
        Produs::afisare();
        cout << endl << "Garantie: " << garantie << " luni";
    }

    ~ProdusElectronic() override {
    }
};

int main() {
    try {
        ProdusElectronic p1(1, "Laptop", 4000, 0);
        p1.afisare();
    }
    catch (const exception& e) {
        cout << endl << e.what();
    }

    cout << endl << endl << "Produs normal:";

    Produs p2(2, "Telefon", 3000);
    p2.afisare();

    cout << endl << endl << "Produs electronic:";

    ProdusElectronic p3(3, "Laptop ASUS", 5000, 24);
    p3.afisare();

    return 0;
}
*/

/*
Sa se implementeze clasa Student, care contine ID - ul studentului, numele si media generala.
Media trebuie sa fie cuprinsa intre 1 si 10. 
Daca aceasta conditie nu este respectata, se va arunca o exceptie.

Sa se implementeze clasa derivata StudentBursier, care mosteneste clasa Student si adauga valoarea bursei lunare.
Bursa trebuie sa fie mai mare decat 0. 
Daca aceasta conditie nu este respectata, se va arunca o exceptie.
Sa se afiseze informatiile studentilor, inclusiv valoarea bursei, si sa se trateze eventualele exceptii.
*/


/*
2. 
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

class Student {
private:
    const int id;
    string nume;
    float medie;

public:
    static const float MEDIE_MINIMA = 1;
    static const float MEDIE_MAXIMA = 10;

    Student() : id(0), nume("Necunoscut"), medie(5) {
    }

    Student(int idS, string numeS, float medieS)
        : id(idS), nume(numeS), medie(medieS) {
        if (medie < MEDIE_MINIMA || medie > MEDIE_MAXIMA) {
            throw ExceptieCustom();
        }
    }

    virtual void afisare() const {
        cout << endl << "ID: " << id;
        cout << endl << "Nume: " << nume;
        cout << endl << "Medie: " << medie;
    }

    virtual ~Student() {
    }
};

class StudentBursier : public Student {
private:
    float bursa;

public:
    StudentBursier() : Student(), bursa(500) {
    }

    StudentBursier(int idS, string numeS,
        float medieS, float bursaS)
        : Student(idS, numeS, medieS) {
        if (bursaS <= 0) {
            throw ExceptieCustom();
        }

        bursa = bursaS;
    }

    void afisare() const override {
        Student::afisare();
        cout << endl << "Bursa lunara: " << bursa << " lei";
    }

    ~StudentBursier() override {
    }
};

int main() {
    try {
        Student s1(1, "Andrei", 11);
        s1.afisare();
    }
    catch (const exception& e) {
        cout << endl << e.what();
    }

    cout << endl << endl << "Student normal:";

    Student s2(2, "Mihai", 8.5);
    s2.afisare();

    cout << endl << endl << "Student bursier:";

    StudentBursier s3(3, "Alex", 9.5, 1200);
    s3.afisare();

    return 0;
}
*/


/* 
3.
Sa se implementeze clasa Abonament, care contine ID - ul abonamentului, numele clientului si numarul de luni.
Numarul de luni trebuie sa fie cuprins intre 1 si 12. 
Daca aceasta conditie nu este respectata, se va arunca o exceptie.

Sa se implementeze clasa derivata AbonamentPremium, care mosteneste clasa Abonament si adauga un cost suplimentar pentru serviciile premium.
Costul suplimentar trebuie sa fie mai mare sau egal cu 0. Daca aceasta conditie nu este respectata, se va arunca o exceptie.
Sa se afiseze informatiile abonamentelor, inclusiv costul total, si sa se trateze eventualele exceptii.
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

class Abonament {
private:
    const int id;
    string numeClient;
    int luni;

public:
    static const int PRET_LUNA = 50;

    Abonament() : id(0), numeClient("Necunoscut"), luni(1) {
    }

    Abonament(int idA, string numeA, int luniA)
        : id(idA), numeClient(numeA), luni(luniA) {
        if (luni < 1 || luni > 12) {
            throw ExceptieCustom();
        }
    }

    virtual void afisare() const {
        cout << endl << "ID: " << id;
        cout << endl << "Client: " << numeClient;
        cout << endl << "Numar luni: " << luni;
        cout << endl << "Cost abonament: " << luni * PRET_LUNA;
    }

    int getLuni() const {
        return luni;
    }

    virtual ~Abonament() {
    }
};

class AbonamentPremium : public Abonament {
private:
    float costSuplimentar;

public:
    AbonamentPremium()
        : Abonament(), costSuplimentar(100) {
    }

    AbonamentPremium(int idA, string numeA,
        int luniA, float costA)
        : Abonament(idA, numeA, luniA) {
        if (costA < 0) {
            throw ExceptieCustom();
        }

        costSuplimentar = costA;
    }

    void afisare() const override {
        Abonament::afisare();

        cout << endl << "Cost suplimentar: "
            << costSuplimentar;

        cout << endl << "Cost total: "
            << getLuni() * PRET_LUNA + costSuplimentar;
    }

    ~AbonamentPremium() override {
    }
};

int main() {
    try {
        Abonament a1(1, "Andrei", 15);
        a1.afisare();
    }
    catch (const exception& e) {
        cout << endl << e.what();
    }

    cout << endl << endl << "Abonament normal:";

    Abonament a2(2, "Mihai", 6);
    a2.afisare();

    cout << endl << endl << "Abonament premium:";

    AbonamentPremium a3(3, "Alex", 12, 200);
    a3.afisare();

    return 0;
}
*/