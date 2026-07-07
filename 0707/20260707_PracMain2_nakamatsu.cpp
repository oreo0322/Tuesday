#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main()
{
	srand((unsigned int)time(NULL));
	int Player[3];
	int cpu[3];
	int num[3];

	for (int i = 0; i < 3; i++)
	{
		// 重複を確認する無限ループ
		// 重複がある限り抜け出さない
		while (true)
		{
			// 重複フラグ
			bool isDuplicate = false;

			// 乱数を生成
			int randNum = rand() % 9;

			// 逆順ループで、すでに代入された配列を遡って重複を確認
			for (int j = i - 1; j >= 0; j--)
			{
				// 重複していた場合、重複フラグをtrueにして、遡るループから抜け出す
				if (num[j] == randNum)
				{
					isDuplicate = true;
					break;
				}
			}

			// 重複していなかった場合、代入して無限ループから抜ける
			if (!isDuplicate)
			{
				num[i] = randNum;
				break;
			}
		}
	}

	for (int i = 0; i < 3; i++)
	{
		cout << num[i] << endl;
	}

	return 0;
}