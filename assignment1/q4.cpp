/*
Modify the Book class to calculate discounted price using a private function
and display it through a public function
*/
#include <iostream>
using namespace std;

class Book{
    private:
    string title, author;
    float price;

    float discountPrice(float discount){
        return price -(price * discount / 100); //formula vayo
    }

    public:
    //we need getter funcs
    void setTitle(string t){
        title = t;
    }
    void setAuthor(string a){
        author = a;
    }
    void setPrice(float p){
        price = p;
    }
    //getter funs return garxa
    string getTitle(){
        return title;
    }
    string getAuthor(){
        return author;
    }
    float getPrice(){
        return price;
    }

    float getdiscountedPrice(float discount)
    {
        return discountPrice(discount);
    }
    //so object ko through main() bata public member func call garinxa
    //ani public bata private ma call garera data puryaune



};

int main(){
    Book b1;
    b1.setTitle("Ai Foundation");
    b1.setAuthor("Andrej Karpathy");
    b1.setPrice(999.99);

    cout << "\n *** Displaying book details ***" << endl;
    cout << "Title: " << b1.getTitle() << endl;
    cout << "Author: " << b1.getAuthor() << endl;
    cout << "Original price: " << b1.getPrice() << endl;

    float discount = 10;
    cout << "Discount %: " <<  discount << "%" << endl;
    cout << "Discounted price: " << b1.getdiscountedPrice(discount) << endl;

    return 0;
}