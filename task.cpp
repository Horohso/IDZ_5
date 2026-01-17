#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

int main() {
    const int mxM = 10;
    const int mxN = 10;
    double a[mxM][mxN];
    int M, N;
    srand(time(NULL));

    cout << "введите количество строк (от 2 до 10)" << endl;
    cin >> M;
    cout << "введите количество столбцов (от 2 до 10)" << endl;
    cin >> N;

    //проверка корректности введенных данных
    if (M < 2 || M > mxM || N < 2 || N > mxN) {
        cout << "читать учись, начийнай по слогам" << endl;
        return 1;
    }
    //выводим матрицу с рандомными числами
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            a[i][j] = (rand() % 1001) / 100.0;
            cout << fixed << setprecision(2) << a[i][j]<<"\t";
        }
        cout << endl;
    }
    
    //минимальное число в слтолбцах
    double mnCol[mxN];
    for (int j = 0; j< N; j++){
        mnCol[j] = a[0][j];
        for (int i = 0; i < M; i++) {
            if (a[i][j] < mnCol[j]){
                mnCol[j] = a[i][j];
            }
        }
    }
    //минимальное из максимальное
    double maxMnCol = mnCol[0];
    for (int j = 0; j < N; j++) {
        if (mnCol[j] > maxMnCol) {
            maxMnCol = mnCol[j];
        }
    }
    
    cout << "ответ " << maxMnCol << endl;
    return 0;

}