#include <iostream>
#include <string>
class Figure
{
protected:
    int sides_count;
private:
    std::string name;
public:
    Figure(const std::string& Fname,int sides) : name(Fname),sides_count(sides) {}
    int get_sides() const
    {
        return sides_count;
    }
    std::string get_name() const
    {
        return name;
    }
};
class Triangle : public Figure
{
public:
    Triangle() : Figure("Треугольник",3) {}
};
class Quadrangle : public Figure {
public:
    Quadrangle() : Figure("Четырёхугольник", 4) {}
};
class FFigure : public Figure
{
public:
    FFigure() : Figure("Фигура",0){}
};
int main()
{
    std::cout << "Количество сторон:" << std::endl;
    FFigure f;
    std::cout << f.get_name() << ": " << f.get_sides() << std::endl;
    Triangle t;
    std::cout << t.get_name() << ": " << t.get_sides() << std::endl;
    Quadrangle q;
    std::cout << q.get_name() << ": " << q.get_sides();
    return 0;
}