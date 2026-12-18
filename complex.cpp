#include <iostream>
using namespace std;
void Zapolnenie(int a[][100], int n, int m)
{
    int i, j, x;
    if(n <= 0 || m <= 0 || n > 100 || m > 100)
        return;
    // Заполнение матрицы
    for(i = 0; i < n; i++)
        for(j = 0; j < m; j++)
        {
            x = i - j;
            if(x < 0)
                x = -x;
            a[i][j] = x * 3;
        }
}
void Vivod(int a[][100], int n, int m)
{
    int i, j;
    if(n <= 0 || m <= 0 || n > 100 || m > 100)
    {
        cout << "Pustaya ili nekorrektnaya matrica" << endl;
        return;
    }
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
            cout << a[i][j] << "\t";
        cout << endl;
    }
}
void Sortirovka(int a[][100], int n, int m)
{
    int i, j, k, t;
    long long s1, s2;
    if(n < 0 || m <= 0 || n > 100 || m > 100)
        return;
    // Сравнение сумм соседних строк
    for(i = 0; i < n - 1; i++)
        for(j = 0; j < n - 1 - i; j++)
        {
            s1 = 0;
            s2 = 0;
            for(k = 0; k < m; k++)
            {
                s1 += a[j][k];
                s2 += a[j + 1][k];
            }
            if(s1 > s2)
                for(k = 0; k < m; k++)
                {
                    t = a[j][k];
                    a[j][k] = a[j + 1][k];
                    a[j + 1][k] = t;
                }
        }
}
void Sedlovye(int a[][100], int n, int m)
{
    int i, j, k, k1, k2, kol = 0;
    if(n <= 0 || m <= 0 || n > 100 || m > 100)
    {
        cout << "Pustaya ili nekorrektnaya matrica" << endl;
        return;
    }
    // Проверка каждого элемента
    for(i = 0; i < n; i++)
        for(j = 0; j < m; j++)
        {
            k1 = 0;
            k2 = 0;
            for(k = 0; k < m; k++)
                if(a[i][k] < a[i][j])
                    k1++;
            for(k = 0; k < n; k++)
                if(a[k][j] > a[i][j])
                    k2++;
            if(k1 == 0 && k2 == 0)
            {
                cout << "Stroka: " << i + 1
                     << " Stolbec: " << j + 1
                     << " Znachenie: " << a[i][j] << endl;
                kol++;
            }
        }
    if(kol == 0)
        cout << "Sedlovyh tochek net" << endl;
}
void Modul(int a[][100], int n, int m)
{
    int i, j;
    if(n <= 0 || m <= 0 || n > 100 || m > 100)
        return;
    // Замена отрицательных чисел модулями
    for(i = 0; i < n; i++)
        for(j = 0; j < m; j++)
            if(a[i][j] < 0)
                a[i][j] = -a[i][j];
}
int main()
{
    int a[100][100];
    int n = 6, m = 4;
    Zapolnenie(a, n, m);
    cout << "Ishodnaya matrica:" << endl;
    Vivod(a, n, m);
    Sortirovka(a, n, m);
    cout << "Matrica posle sortirovki:" << endl;
    Vivod(a, n, m);
    Sedlovye(a, n, m);
    cout << "Matrica posle poiska sedlovyh tochek:" << endl;
    Vivod(a, n, m);
    Modul(a, n, m);
    cout << "Itogovaya matrica:" << endl;
    Vivod(a, n, m);
    return 0;
}
