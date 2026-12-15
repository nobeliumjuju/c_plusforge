/*
Create a Book class and an array of 3 Book objects
Use setter and getter functions with loops to input and display book details
*/
#include <iostream>
using namespace std;
class Book{
    private:
    string title, author;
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
    Book books[3];
    for (int i = 0; i < 3; i++){
    string a,t;
    float p;

    cout << "\nEnter details of Book " << i + 1 << endl;
    cout << "Enter book title: ";
    getline(cin >> ws, t);

    cout << "Enter author: ";
    getline(cin >> ws, a );

    cout << "Enter price: ";
    cin >> p;

    books[i].setTitle(t);
    books[i].setAuthor(a);
    books[i].setPrice(p);
    }

    cout << "\n *** Book Details ***" << endl;
    for (int i =0 ; i < 3; i++)
    {
        cout << "\n -------------------------------------" << endl;
        cout << "Title: " << books[i].getTitle() << endl;
        cout << "Author: " << books[i].getAuthor() << endl;
        cout << "Price: " << books[i].getPrice() << endl;
        cout << "\n -------------------------------------" << endl;
    }


return 0;
}