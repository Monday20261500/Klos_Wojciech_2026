#include <iostream>   // do poprawy we wskazanych miejscach

using namespace std;

int numerZadania = 10;

void zadanie1()
{

    class Pojazd{
        public:
            Pojazd(string Marka, string Model) { marka = Marka; model = Model; }
            void przyspiesz() { cout<<"Pojazd "<<marka<<" "<<model<<" przyspiesza.\n"; }
            void zatrzymaj() { cout<<"Pojazd "<<marka<<" "<<model<<" się zatrzymuje.\n"; }
            string marka;
            string model;
    };

    class Samochod : Pojazd {
        public:
            Samochod(string Marka, string Model) : Pojazd(Marka, Model) {}
            void przyspiesz() { cout<<"Samochod marki "<<marka<<" przyspiesza.\n"; }
            void zatrzymaj() { cout<<"Samochod modelu "<<model<<" się zatrzymuje.\n"; }
    };

    class Rower : Pojazd {
        public:
            Rower(string Marka, string Model) : Pojazd(Marka, Model) {}
            void przyspiesz() { cout<<"Rower marki "<<marka<<" przyspiesza.\n"; }
            void zatrzymaj() { cout<<"Rower modelu "<<model<<" się zatrzymuje.\n"; }
    };

    Pojazd samolot("Boeing", "737");
    samolot.przyspiesz();
    samolot.zatrzymaj(); // zakładamy, że zatrzymanie zachodzi już na pasie lądowania

    Samochod samochodTestowy("Toyota", "Corolla");
    samochodTestowy.przyspiesz();
    samochodTestowy.zatrzymaj();

    Rower rowerTestowy("Shimano", "Indiana");
    rowerTestowy.przyspiesz();
    rowerTestowy.zatrzymaj();

}

void zadanie2_3()
{

    class Pojazd{
        public:
            virtual void przyspiesz() {}
            virtual void zatrzymaj() {}
            string marka;
            string model;
    };

    class Samochod : Pojazd {
        public:
            Samochod(string Marka, string Model) {marka = Marka; model = Model;}
            void przyspiesz() { cout<<"Samochod marki "<<marka<<" przyspiesza.\n"; }
            void zatrzymaj() { cout<<"Samochod modelu "<<model<<" się zatrzymuje.\n"; }
    };

    class Rower : Pojazd {
        public:
            Rower(string Marka, string Model) {marka = Marka; model = Model;}
            void przyspiesz() { cout<<"Rower marki "<<marka<<" przyspiesza.\n"; }
            void zatrzymaj() { cout<<"Rower modelu "<<model<<" się zatrzymuje.\n"; }
    };

    Samochod samochodTestowy("Toyota", "Corolla");
    samochodTestowy.przyspiesz();
    samochodTestowy.zatrzymaj();

    Rower rowerTestowy("Shimano", "Indiana");
    rowerTestowy.przyspiesz();
    rowerTestowy.zatrzymaj();

}

void zadanie5()
{

    class Pojazd{
        protected:
            string marka;
            string model;
    };

    class Samochod : protected Pojazd {
        public:
            Samochod(string Marka, string Model) {marka = Marka; model = Model;}
            void wyswietlModel() { cout<<"Model: "<<model<<endl; }
    };

    Samochod toyotaCorolla("Toyota", "Corolla");

    toyotaCorolla.wyswietlModel();
    
    //cout<<"Model: "<<toyotaCorolla.model<<endl;
    //nie można odczytać zmiennej chronionej poza jej klasy (czy też klas dziedziczących). Taki błąd powstrzymuje kompilację programu. 

}

void zadanie6()
{

    class Pojazd{
        public:
            string marka;
            string model;
    };

    class Samochod : private Pojazd {
        public:
            Samochod(string Marka, string Model) {marka = Marka; model = Model;}
            void wyswietlModel() { cout<<"Model: "<<model<<endl; }
    };

    class CzerwonySamochod : Samochod {
        public:
            CzerwonySamochod(string Marka, string Model) : Samochod(Marka,Model) {}
            // void wyswietlModel() { cout<<"Model: "<<model<<endl; }
            // dziedziczenie prywatne ustawia dostępność zmiennych w klasie na prywatną - klasy dziedziczące nie są w stanie bezpośrednio 
            // odczytywać ani modyfikować zmiennych. Jak w zad 5, kompilator wyrzuca tutaj błąd.
    };

}

void zadanie7()
{

    class Silnikowy {
    public:
        Silnikowy() {}
        void przyspiesz() { cout<<"Samochód silnikowy przyspiesza.\n";}
    };

    class Elektryczny {
        public:
            Elektryczny() {};
            void ladowanie() { cout<<"Samochód elektryczny się ładuje.\n"; }
    };

    class Hybryda : Silnikowy, Elektryczny{
        public:
            void przyspiesz() { cout<<"Hybryda przyspiesza.\n"; }
            void ladowanie() { cout<<"Hybryda się ładuje.\n"; }
    };

    Hybryda tesla;

    tesla.ladowanie();
    tesla.przyspiesz();

}

void zadanie9()
{

    class Pojazd{
        public:
            virtual void przyspiesz() {}
            virtual void zatrzymaj() {}
        protected:
            string marka;
            string model;
    };

    class Samochod : public Pojazd {
        public:
            Samochod(string Marka, string Model) {marka = Marka; model = Model;}
            void przyspiesz() { cout<<"Samochod marki "<<marka<<" przyspiesza.\n"; }
            void zatrzymaj() { cout<<"Samochod modelu "<<model<<" się zatrzymuje.\n"; }
    };

    class Elektryczny : public Samochod {
        public:
            Elektryczny(string Marka, string Model) : Samochod(Marka, Model) {};
            void ladowanie() { cout<<"Samochód elektryczny się ładuje.\n"; }
            void przyspiesz() { cout<<"Samochod elektryczny marki "<<marka<<" przyspiesza.\n"; }
            void zatrzymaj() { cout<<"Samochod elektryczny modelu "<<model<<" się zatrzymuje.\n"; }
    };

    Samochod samochodSpalinowy("Kia", "Torronto");
    
    samochodSpalinowy.przyspiesz();
    samochodSpalinowy.zatrzymaj();

    Elektryczny samochodElektryczny("Tesla", "Cybertruck");

    samochodElektryczny.przyspiesz();
    samochodElektryczny.zatrzymaj();
    samochodElektryczny.ladowanie();

}

void zadanie10()
{

    class Pojazd{
        public:
            virtual void przyspiesz() {}
        protected:
            string marka;
            string model;
    };

    class Elektryczny : virtual public Pojazd {
        public:
            Elektryczny(string Marka, string Model) { marka = Marka; model = Model; }
            void przyspiesz() { cout<<"Samochod elektryczny marki "<<marka<<" przyspiesza.\n"; }
    };

    class Silnikowy : virtual public Pojazd {
        public:
            Silnikowy(string Marka, string Model) { marka = Marka; model = Model; }
            void przyspiesz() { cout<<"Samochod spalinowy marki "<<marka<<" przyspiesza.\n"; }
    };

    class Hybryda : public Silnikowy, public Elektryczny {
        public:
            Hybryda(string Marka, string Model) : Elektryczny(Marka,Model), Silnikowy(Marka,Model) {}
            void przyspiesz() { cout<<"Hybryda marki "<<marka<<" przyspiesza.\n"; }

    };

    Hybryda samochodHybrydowy("Kia", "Torrento");

    samochodHybrydowy.przyspiesz();

}

int main()
{

    switch(numerZadania) {
    case(1): zadanie1(); break; 
    case(2): zadanie2_3(); break; 
    case(3): zadanie2_3(); break;
    case(5): zadanie5(); break; // na githubie nie ma zadania 4. (po trzecim jest od razu piąte)
    case(6): zadanie6(); break; 
    case(7): zadanie7(); break; // zadanie 8 odnosi się do Javy, nie c++ 
    case(9): zadanie9(); break; 
    case(10): zadanie10(); break; 
    default: printf("ustaw zmienna numerZadania (definiowana w linijce 4) miedzy 1 a 10 z pominięciem liczb 4 i 8.");
    }
    
/*

    zSamochod samochodTestowy("Toyota", "Corolla");
    samochodTestowy.przyspiesz();
    samochodTestowy.zatrzymaj();

    Rower rowerTestowy("Shimano", "Indiana");
    rowerTestowy.przyspiesz();
    rowerTestowy.zatrzymaj();

    ElektrycznySamochod es("tesla","cybertruck");
    es.przyspiesz();

    Hybryda hybryda("Kia", "Torrento");

    hybryda.przyspiesz();

*/

    return 0;

}