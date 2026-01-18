#include <iostream>
#include <vector>

using namespace std;

class IComponent {  //Component  //Interface
public:

    /*Virtuelle Methoden deklakireren für das Interface*/
    virtual void add(IComponent *component) = 0;

    virtual int get_price() const = 0;

    virtual ~IComponent() {}

};

class Product : public IComponent {  //Leaf
private:
    int _price;

public:
    Product(int price) : _price(price) {}

    void add(IComponent *component) override {
    }

    int get_price() const override {
        return _price;
    }
};

class Box : public IComponent {  //Composite
private:
    vector<IComponent *> components;

public:
    void add(IComponent *component) override {
        components.push_back(component);
    }

    int get_price() const override {
        int total_price = 0;
        for (const auto &component: components) {
            total_price += component->get_price();
        }
        return total_price;
    }
};

void calculate_price(IComponent *component) {
    cout << "Preis: " << component->get_price() << endl;
}

int main(int argc, char *argv[]) {
    cout << "Preisermittlung für ein einfaches Produkt:" << endl;
    IComponent *product = new Product(10);
    calculate_price(product);
    cout << endl;

    cout << "Preisermittlung für eine verschachtelte Box:" << endl;
    IComponent *outer_box = new Box;
    IComponent *inner_box_1 = new Box;
    IComponent *product_1 = new Product(10);
    IComponent *product_2 = new Product(5);
    IComponent *product_3 = new Product(4);
    inner_box_1->add(product_1);
    inner_box_1->add(product_2);
    IComponent *inner_box_2 = new Box;
    inner_box_2->add(product_3);
    outer_box->add(inner_box_1);
    outer_box->add(inner_box_2);
    calculate_price(outer_box);
    cout << endl;

    cout << "Preisermittlung für eine erweiterte verschachtelte Box:" << endl;
    IComponent *product_4 = new Product(7);
    inner_box_2->add(product_4);
    calculate_price(outer_box);
    cout << endl;

    // Freigabe des Speichers
    delete product;
    delete outer_box;
    delete inner_box_1;
    delete inner_box_2;
    delete product_1;
    delete product_2;
    delete product_3;
    delete product_4;

    return 0;
}
