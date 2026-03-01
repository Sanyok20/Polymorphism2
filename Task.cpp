#include <iostream>
#include <string>
using namespace std;

class Animal
{
protected:
    string place;
    int age;
    int maxAge;

public:
    Animal(string p, int a, int m) : place(p), age(a), maxAge(m) {}
    virtual void Show()const
    {
        cout << "Place: " << place << endl;
        cout << "Age: " << age << endl;
    }
    bool IsDead()const
    {
        return age >= maxAge;
    }
    void Grow()
    {
        age++;
    }
};

class Rabbit : public Animal
{
public:
    Rabbit(string p, int a, int m) : Animal(p, a, m) {}

    void EatGrass(int& grass)
    {
        if (grass > 0)
        {
            grass--;
            cout << "Rabbit ate grass" << endl;
        }
    }
    void Show()const override
    {
        cout << "--- Rabbit ---" << endl;
        Animal::Show();
    }
};

class Fox : public Animal
{
public:
    Fox(string p, int a, int m) : Animal(p, a, m) {}
    void EatRabbit(int& rabbits)
    {
        if (rabbits > 0)
        {
            rabbits--;
            cout << "Fox ate rabbit" << endl;
        }
    }
    void Show()const override
    {
        cout << "--- Fox ---" << endl;
        Animal::Show();
    }
};

class Plant
{
protected:
    int amount;

public:
    Plant(int a) : amount(a) {}
    int GetAmount()const
    {
        return amount;
    }
    void Decrease()
    {
        if (amount > 0)
            amount--;
    }
    void Show()const
    {
        cout << "Grass amount: " << amount << endl;
    }
};

class Grass : public Plant
{
public:
    Grass(int a) : Plant(a) {}
};

class Life
{
private:
    int foxCount;
    int rabbitCount;
    Grass grass;

public:
    Life(int f, int r, int g) : foxCount(f), rabbitCount(r), grass(g) {}
    void Simulate()
    {
        cout << "Start simulation" << endl;
        if (grass.GetAmount() > rabbitCount)
        {
            cout << "Grass is enough" << endl;
        }
        else
        {
            cout << "Grass eaten" << endl;
        }
        if (rabbitCount < foxCount && rabbitCount > 0)
        {
            cout << "Fox eats rabbit" << endl;
            rabbitCount--;
        }
        if (foxCount > 5)
        {
            cout << "Too many foxes, no new foxes" << endl;
        }
        Show();
    }
    void Show()
    {
        cout << "----- State -----" << endl;
        cout << "Foxes: " << foxCount << endl;
        cout << "Rabbits: " << rabbitCount << endl;
        grass.Show();
    }
};

int main()
{
    Life life(3, 2, 5);

    life.Simulate();

    return 0;
}