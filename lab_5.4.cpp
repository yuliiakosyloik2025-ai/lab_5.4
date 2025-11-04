#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double S0(const int N)
{
    double s = 0;
    for (int i = 1; i <= N; i++)
        s += (sin(10 * i) + cos(10.0 / i)) / sqrt(i);
    return s;
}

double S1(const int i, const int N)
{
    if (i > N)
        return 0;
    else
        return (sin(10 * i) + cos(10.0 / i)) / sqrt(i) + S1(i + 1, N);
}

double S2_down(const int i, const int N_min)
{
    if (i < N_min)
        return 0;
    else
        return (sin(10 * i) + cos(10.0 / i)) / sqrt(i) + S2_down(i - 1, N_min);
}

double S3(const int N, const int i, double t)
{
    if (i > N)
        return t;
    t += (sin(10 * i) + cos(10.0 / i)) / sqrt(i);
    return S3(N, i + 1, t);
}

double S4_down(const int N_min, const int i, double t)
{
    if (i < N_min)
        return t;
    t += (sin(10 * i) + cos(10.0 / i)) / sqrt(i);
    return S4_down(N_min, i - 1, t);
}

int main()
{
    int N = 15; 
    cout << fixed << setprecision(6);
    cout << "N = " << N << endl;

    cout << "(iter)        S0 = " << S0(N) << endl;
    cout << "(rec up ++)   S1 = " << S1(1, N) << endl;
    cout << "(rec up --)   S2 = " << S2_down(N, 1) << endl;
    cout << "(rec down ++) S3 = " << S3(N, 1, 0) << endl;
    cout << "(rec down --) S4 = " << S4_down(1, N, 0) << endl;

    return 0;
}
