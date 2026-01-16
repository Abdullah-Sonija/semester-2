/*Abdullah Sonija 24K-0013*/
#include<iostream>
#include<cmath>
using namespace std;

class Shape
{
    protected:
    string color;
    float borderThickness;
    public:
    Shape(string c, float bt) : color(c), borderThickness(bt) {}
    virtual void draw(){}
    virtual double calculateArea(){}
    virtual double calculatePerimeter(){}
};
class Circle : public Shape
{
    protected:
    float radius;
    pair<float, float> center;
    public:
    Circle(string c, float bt, float r, float x, float y) 
        : Shape(c, bt), radius(r), center({x, y}) {}
    void draw() override
    {
        cout<<"Drawing Circle at : "<<center.first<<" , "<<center.second<<" with radius "<<radius<<" and color "<<color<<endl;
    }

    double calculateArea() override
    {
        return 3.142 * radius * radius;
    }

    double calculatePerimeter() override
    {
        return 2 * 3.142 * radius;
    }
};
class Rectangle : public Shape
{
    protected:
    float height, width;
    pair<float, float> topLeft;
    public:
    Rectangle(string c, float bt, float w, float h, float x, float y)
        : Shape(c, bt), width(w), height(h), topLeft({x, y}) {}

    void draw() override
    {
        cout<<"Drawing Rectangle at : "<<topLeft.first<<" , "<<topLeft.second<<" with width "<<width<<" and height "<<height<<endl;
    }
    double calculateArea() override
    {
        return width * height;
    }
    double calculatePerimeter() override
    {
        return 2 * (width + height);
    }
};
class Triangle : public Shape
{
    protected:
    pair<float, float> v1, v2, v3;
    public:
    Triangle(string c, float bt, float x1, float y1, float x2, float y2, float x3, float y3)
        : Shape(c, bt), v1({x1, y1}), v2({x2, y2}), v3({x3, y3}) {}

    void draw() override
    {
        cout<<"Drawing Triangle with vertices ("<<v1.first<<", "<<v1.second<<"), ("<<v2.first<<", "<<v2.second<<"), ("<<v3.first<<", "<<v3.second<<") and color "<<color<<endl;
    }

    double calculateArea() override
    {
        return abs((v1.first*(v2.second-v3.second) + v2.first*(v3.second-v1.second) + v3.first*(v1.second-v2.second))/2.0);
    }

    double calculatePerimeter() override
    {
        double a = sqrt(pow(v2.first - v1.first, 2) + pow(v2.second - v1.second, 2));
        double b = sqrt(pow(v3.first - v2.first, 2) + pow(v3.second - v2.second, 2));
        double c = sqrt(pow(v1.first - v3.first, 2) + pow(v1.second - v3.second, 2));
        return a + b + c;
    }
};
class Polygon : public Shape
{
    protected:
    int numVertices;
    pair<float, float>* vertices;
    public:
    Polygon(string c, float bt, int n, pair<float, float> v[]) : Shape(c, bt), numVertices(n)
    {
        vertices = new pair<float, float>[numVertices];
        for (int i = 0; i < numVertices; i++)
        {
            vertices[i] = v[i];
        }
    }
    void draw() override
    {
        cout<<"Drawing Polygon with "<<numVertices<<" vertices"<<endl;
        for (int i = 0; i < numVertices; i++)
        {
            cout<<"("<<vertices[i].first<<", "<<vertices[i].second<<") ";
        }
        cout<<"and color "<<color<<endl;
    }
    double calculateArea() override
    {
        double area = 0;
        for (int i = 0; i < numVertices; i++)
        {
            int next = (i + 1) % numVertices;
            area += (vertices[i].first * vertices[next].second) - (vertices[next].first * vertices[i].second);
        }
        return abs(area) / 2.0;
    }
    double calculatePerimeter() override
    {
        double perimeter = 0;
        for (int i = 0; i < numVertices; i++)
        {
            int next = (i + 1) % numVertices;
            perimeter += sqrt(pow(vertices[next].first - vertices[i].first, 2) + pow(vertices[next].second - vertices[i].second, 2));
        }
        return perimeter;
    }
    ~Polygon()
    {
        delete[] vertices;
    }
};

int main()
{
    Circle c1("Red", 1.0, 5.0, 0.0, 0.0);
    Rectangle r1("Blue", 2.0, 4.0, 6.0, 1.0, 1.0);
    Triangle t1("Green", 1.5, 0.0, 0.0, 3.0, 0.0, 3.0, 4.0);
    pair<float, float> polygonVertices[] = {{0.0, 0.0}, {3.0, 0.0}, {3.0, 4.0}, {0.0, 4.0}};
    Polygon p1("Yellow", 1.0, 4, polygonVertices);
    c1.draw();
    cout<<"Area: "<<c1.calculateArea()<<", Perimeter: "<<c1.calculatePerimeter()<<endl;
    r1.draw();
    cout<<"Area: "<<r1.calculateArea()<<", Perimeter: "<<r1.calculatePerimeter()<<endl;
    t1.draw();
    cout<<"Area: "<<t1.calculateArea()<<", Perimeter: "<<t1.calculatePerimeter()<<endl;
    p1.draw();
    cout<<"Area: "<<p1.calculateArea()<<", Perimeter: "<<p1.calculatePerimeter()<<endl;
    return 0;
}