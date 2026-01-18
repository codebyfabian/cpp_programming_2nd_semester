
#include <iostream>
#include <list>
#include <string>
#include <map>
#include <exception>

using namespace std;

// Hier Exception implementieren
class OutOfStockException : public exception{
protected:
    string _errorString;
public:
    OutOfStockException(int haveAmount, int notHaveAmount, string product){
        _errorString = "Es sind "+ to_string(haveAmount) + " Artikel vom Typ "+ product + " verfügbar. Es können nicht " +
                                                                                          to_string(notHaveAmount) +" Artikel verkauft werden.";
    }
    const char* what() const noexcept override{
        return _errorString.c_str();
    }
};

// Hier Interface implementieren
class ISubscriber {
public:
    virtual void update(string s) = 0;

};

// Hier Klassen Customer und GoldCustomer implementieren
class Customer : public ISubscriber {
private:
    static int _id_generator;
    int id = 0;
public:
    Customer(){
        id =  ++ _id_generator ;
    }
    void update(string newproducts){
        cout <<"Customer "<< id << ": neue Nachricht verfügbar --> " << newproducts << endl;
    }

};

class GoldCustomer : public ISubscriber {
private:
    static int _id_generator;
    int id = 0;
public:
    GoldCustomer(){
        id =  ++ _id_generator ;
    }
    void update(string newproducts){
        cout <<"GoldCustomer "<< id << ": neue Nachricht verfügbar --> " << newproducts << endl;
    }


};


class Store {
public:
    // Hier Methoden implementieren

    void subscribe(ISubscriber *subscriber) {
        _subscribers.push_back(subscriber);
    }

    void unsubscribe(ISubscriber *subscriber) {
        _subscribers.remove(subscriber);
    }

    void notify_subscribers(string message) {
        for (ISubscriber *subscriber : _subscribers){
            subscriber->update(message);
        }
    }

    void deliver_products(string product, int amount) {
        cout << "Vorrätige Artikel vom Typ iPhone: " << _product_availability.find(product)->second << endl;
        cout << "Ausgelieferte Artikel vom Typ iPhone: " << amount << endl;
        _product_availability[product] += amount;
        cout << "Neuer Bestand: " << _product_availability[product]  << endl;
        if(_product_availability[product] - amount == 0 ){  // Hatte ich vorher ein Produkt
            string message = "Neue Artikel vom Typ " + product +  " verfügbar.";
            notify_subscribers(message);
        }
    }

    void sell_products(string product, int amount) {

        if((static_cast<int>(_product_availability[product]) ) < amount ){
            throw OutOfStockException(static_cast<int>(_product_availability[product]),amount, product);
        }else{
            cout << "Vorrätige Artikel vom Typ iPhone: " << _product_availability.find(product)->second << endl;
            cout << "Verkaufte Artikel vom Typ iPhone: " << amount << endl;
            _product_availability[product] -= amount;
            cout << "Neuer Bestand: " << _product_availability[product]  << endl;
            if(_product_availability[product] == 0 ){
                string message = "Artikel vom Typ " + product +  " nicht mehr verfügbar";
                notify_subscribers(message);
            }
        }

    }


private:
    list<ISubscriber *> _subscribers;
    map<string, unsigned int> _product_availability{{"iPhone", 0},
                                                    {"Galaxy", 5}};
};


int Customer::_id_generator = 100;
int GoldCustomer::_id_generator = 0;

void manage_store() {
    try {
        Store *store = new Store;
        ISubscriber *customer_1 = new Customer();
        store->subscribe(customer_1);
        ISubscriber *customer_2 = new GoldCustomer();
        store->subscribe(customer_2);
        ISubscriber *customer_3 = new GoldCustomer();
        store->subscribe(customer_3);
        store->deliver_products("iPhone", 5);
        store->unsubscribe(customer_3);
        store->sell_products("iPhone", 3);
        ISubscriber *customer_4 = new Customer();
        store->subscribe(customer_4);
        store->deliver_products("iPhone", 5);
        store->sell_products("iPhone", 7);
        store->unsubscribe(customer_1);
        ISubscriber *customer_5 = new GoldCustomer();
        store->subscribe(customer_5);
        store->deliver_products("iPhone", 15);
        store->sell_products("Galaxy", 8);
    }
    catch (exception &e) {
        cout << e.what() << endl;
    }
    catch (...) {
        cout << "Ein unbekannter Fehler ist aufgetreten." << endl;
    }
}

int main(int argc, char *argv[]) {
    manage_store();
    return 0;
}

