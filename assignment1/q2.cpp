// a class named Book with the following private data members
// title , author, price
// add public member functions to set and get the values
// of these data members (using setter and getter functions)

#include<iostream>
using namespace std;

class Book{
    private:
    string title,author;
    float price;

    public:
    void setTitle(string t){
        title = t;
    }
    void setAuthor(string a){
        author = a;
    }
    void setPrice(float p){
        price = p;
    }
    
    string getTitle(){
        return title;
    }
    string getAuthor(){
        return author;
    }
    float getPrice(){
        return price;
    }
};

int main(){
    Book b1;
    b1.setTitle("Intro to AI foundation");
    b1.setAuthor("Andrej Karpathy");
    b1.setPrice(1999.49);

    cout << "***** Book Details *****" << endl;
    cout << "-----------------------------" << endl;
    cout << "Title: " << b1.getTitle() << endl;
    cout << "Author: " << b1.getAuthor() << endl;
    cout << "Price: " << b1.getPrice() << endl;
    cout << "-----------------------------" << endl;

    return 0;
}