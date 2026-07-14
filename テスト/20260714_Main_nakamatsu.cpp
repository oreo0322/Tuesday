//ゲーム開始時に、0～50までのランダムな数字を10個用意します。
//プレイヤーとCPUは、その中から1つの数字を選択します。
//数字の大きさを比較し、大きい数字を出した方に3点加算します。
//同じ数字だった場合は、プレイヤーとCPUの両方に1点加算します。
//この勝負を7回繰り返します。
//7回終了後、得点の高い方を勝者とします。
#include<iostream>
#include<cstdlib>
#include<ctime>
#include"20260714_Header_.h"
using namespace std;

int main()
{
    //変数宣言
    int player= 0 ;
    int cpu= 0 ;
    int PlyerT[10];
    int CpuT[10];
    int num1;
    srand((unsigned int)time(nullptr));
    cout << "、0～50までのランダムな数字を10個用意します" << endl;
    cout << "プレイヤーとCPUは、その中から1つの数字を選択します" << endl;
    cout << "大きい数字を出した方に3点加算します" << endl;
    cout << "同じ数字だった場合は、プレイヤーとCPUの両方に1点加算します" << endl;

    for (int i = 0; i < 10; i++)
    {
        PlyerT[i] = rand()%MAX;
        CpuT[i] = rand() % MAX;
        
        cout <<i+1<<"番" << PlyerT[i] << endl;
    }
    cin >> player;
    cpu = rand()%10;
  
  
}