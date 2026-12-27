#include <iostream>

/* 1
int add(int x, int y) 
{
    return x + y;
}

double add(double a, double b) 
{
    return a + b;
}

int main()
{
    int x = 8;
    int y = 7;
    double a = 1.5;
    double b = 5.4;
    cout << "Sum int  = " << add(x, y) << endl;
    cout << "Sum double = " << add(a, b) << endl;
}*/

/*2
void sum(int &a, int &b, int &res)
{
    res = a + b;
}

int main()
{
    int a, b;
    cin >> a >> b;
    int res = 0;
    sum(a, b, res);
    cout << "Sum = " << res << endl;
}*/

/*3
int main()
{
    int arr[3] = {1, 2, 3};
    int &r = arr[0];
    r = 10;
    for (int i = 0; i < 3; ++i)
    {
        cout << arr[i] << endl;
    }
}*/

// 4
// int main()
// {
//     int x;
//     cin >> x;

//     int y = x;
//     int &r = x;

//     y = 9;
//     r = 4;
//     cout << "X = " << x << endl;
//     cout << "Y = " << y << endl;
//     cout << "R = " << r << endl;
// }

// Function Overloading
/*1
double area(double radius)
{
    return 3.14 * radius * radius;
}

int area(int width, int height)
{
    return width * height;
}

double area(double base, double height)
{
    return (base * height) / 2;
}

int main()
{
    double radius = 3.5;
    int width = 4;
    int h = 5;
    double height = 5;
    double base = 4;
    std::cout << "Shrjan = " << area(radius) << std::endl;
    std::cout << "Uxxamkyun = " << area(width, h) << std::endl;
    std::cout << "Erankyun = " << area(base,height) << std::endl; 
}
*/

/*2
void print(int a) 
{
    std::cout << "A = " << a;
}

void print(std::string b)
{
    std::cout << "S = " << b; 
}

void print(int arr[])
{
    for (int i = 0; i < 3; ++i)
    {
        std::cout << "Arr = " << arr[i] << std::endl;
    }
}

int main()
{
    int a;
    std::cout << "a = " << std::endl;
    std::cin >> a;

    std::string x = "Hello";
    int arr[3] = {1, 2, 3};

    print(a);
    print(x);
    print(arr);
}*/

/*
int sum(int a, int b)
{
    return a + b;
}

double sum(double a, double b)
{
    return a + b;
}

int main()
{
    int a = 4, b = 5;
    double a1 = 3.5, b1 = 4.5; 
    std::cout << "Int sum = " << sum(a, b) << std::endl;
    std::cout << "Double sum = " << sum(a1, b1) << std::endl;
}*/

/*ref5
int main()
{ 
    int x;
    std::cout << "Enter x" << std::endl;
    std::cin >> x;

    int &a = x;
    int &b = x;

    a = 7;
    std::cout << "b = " << a << std::endl;
}*/

