// Yungman_Var2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>
#include <conio.h>

using namespace std;

int main()
{
	setlocale(0, "rus");
	HANDLE hMutex = CreateMutex(NULL, FALSE, L"hmute");
	while (true) {
		if (hMutex != NULL) {
			cout << "Ожидание мьютекса.Работать может только один процесс" << endl;
			DWORD rez = WaitForSingleObject(hMutex, INFINITE);
			if (rez == WAIT_TIMEOUT) {
				cout << "Ошибка ожидания" << endl;
			}
			for (int i = 0; i < 51; i++) {
				cout << "Счетчик:" << i << endl;
				Sleep(1000);
			}
			ReleaseMutex(hMutex);
			CloseHandle(hMutex);
			cout << "Нажмите любую клавишу, чтобы закрыть процесс" << endl;
			_getch();
			break;
		}
		cout << "Ошибка создания мьютекса" << endl;
		break;
	}
	
	return 0;


}
