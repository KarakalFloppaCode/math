#include <iostream>
#include <Windows.h>


double f(double x) 
{
    return exp(-x * x);
}


double Simpson(double a, double b, int n, double I) 
{
    double x_i = 0;
    double f_i = 0;
    double kf_i = 0;
    double I_otve = 0;
    double abs = 0;
    double otnos = 0;
    double sum = 0;


    double h = (b - a) / n;

    std::cout << "Метод Симпсона при n = " << n << "\n\n";
    std::cout << "h = (" << b << " - " << a << ") / " << n << " = " << h << "\n\n";
    std::cout << "i\tx_i\t\tf(x_i)\t\tk_i\tk_i * f(x_i)\n\n";

    for (int i = 0; i <= n; i++) 
    {
        x_i = a + i * h;
        f_i = f(x_i); 

        int k_i;
        if (i == 0 || i == n) 
        {
            k_i = 1;
        }
        else if (i % 2 != 0) 
        {
            k_i = 4;
        }
        else 
        {
            k_i = 2;
        }
        kf_i = k_i * f_i;
        sum += kf_i;
        if (i != 0)
        {
            std::cout << i << "\t" << x_i << "\t\t" << f_i << "\t" << k_i << "\t" << kf_i << "\n";
        }
        else
        {
            std::cout << i << "\t" << x_i << "\t\t" << f_i << "\t\t" << k_i << "\t" << kf_i << "\n";
        }
    }

    I_otve = (h / 3.0) * sum;

    std::cout << "\nI = (" << h << " / 3) * " << sum << " = " << I_otve << "\n\n";

    abs = fabs(I_otve - I);
    otnos = (abs / I) * 100.0;

    std::cout << "Расчет погрешностей:\n\n";
    std::cout << "абсолютная = |" << I_otve << " - " << I << "| = " << abs << "\n\n";
    std::cout << "относительная = (" << abs << " / " << I << ") * 100% = " << otnos << "%\n\n\n\n";

    return abs;
}

int main() 
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double a = 0;
    double b = 1;
    double etalon_I = 0.746824; 

    double n4 = Simpson(a, b, 4, etalon_I);
    double n8 = Simpson(a, b, 8, etalon_I);

    std::cout << "Сравнение погрешностей\n";

    std::cout << "Абсолютная погрешность при n = 4: " << n4 << "\n";
    std::cout << "Абсолютная погрешность при n = 8: " << n8 << "\n";

    double greh = n4 / n8;
    std::cout << "Во сколько раз уменьшилась: " << greh << "\n\n";

    return 0;
}