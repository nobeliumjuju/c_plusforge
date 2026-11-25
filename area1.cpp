#include <iostream>
using namespace std;

class Shape{
    private:
    float len, base, height;

    public:
    void setDimensions()
    {
        cout << "Enter the value of length of square, base and height of Triangle: "<<endl;
        cin>>len>>base>>height;


    }
    void getDimensions()
    {
        cout<<"Value of length of square, base and height of Triangle :"<<len<<endl<<base<<endl<<height <<endl;

    }

    float area_triangle()
    {
        return (1.0/2)*base*height; //yeta 1.0 rakhya reason xa
    }

    float area_square(){
        return len * len;
    }
};

int main(){
    Shape shp;
    shp.setDimensions();
    shp.getDimensions();
    cout<< "Area of square is : "<< shp.area_square()<<endl;
    cout<< "Area of Triangle is :"<< shp.area_triangle()<<endl;

}