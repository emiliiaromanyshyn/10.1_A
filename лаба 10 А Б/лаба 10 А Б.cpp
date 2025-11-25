#include <iostream>
#include <iomanip>
#include <string>
#include <Windows.h>
using namespace std;

enum Specialnist {KN,INF,MAT_EK,FIZ_INF,TRUD};

struct Student {
	string prizv;
	int kurs;
	Specialnist spec;
	int fiz;
	int mat;
	int inf;
};

void Create(Student* s, const int N);
void Print(Student* s, const int N);
void Vidminnyky(Student* s, const int N);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	
	int N;
	cout << "Введіть кількість студентів:";
	cin >> N;
	
	Student* s = new Student[N];
	
	Create(s, N);
	Print(s, N);
	
	cout << "\nВідмінники:\n";
	Vidminnyky(s, N);

	delete[] s;
	return 0;
}

void Create(Student* s, const int N)
{
	int spec;
	for (int i = 0; i < N; i++)
	{
		cout << "\nСтудент№" << i + 1 << ":\n";
		cin.get();   // очищаємо буфер
		cin.sync();

		cout << "  Прізвище: ";
		getline(cin, s[i].prizv);

		cout << "  Курс: ";
		cin >> s[i].kurs;

		cout << "  Спеціальність (0-KN, 1-INF, 2-MAT_EK, 3-FIZ_INF, 4-TRUD): ";
		cin >> spec;
		s[i].spec = (Specialnist)spec;

		cout << "  Оцінка з фізики: ";
		cin >> s[i].fiz;

		cout << "  Оцінка з математики: ";
		cin >> s[i].mat;

		cout << "  Оцінка з інформатики: ";
		cin >> s[i].inf;
	}
}

void Print(Student* s, const int N)
{
	cout << "================================================================================\n";
	cout << "| № |     Прізвище     | Курс |      Спеціальність      | Фіз | Мат | Інф |\n";
	cout << "--------------------------------------------------------------------------------\n";

    for (int i = 0; i < N; i++)
    {
        cout << "| " << setw(2) << right << i + 1
            << " | " << setw(15) << left << s[i].prizv
            << " | " << setw(4) << right << s[i].kurs
            << " | ";

        switch (s[i].spec)
        {
        case KN:
            cout << setw(23) << left << "Комп'ютерні науки";
            break;
        case INF:
            cout << setw(23) << left << "Інформатика";
            break;
        case MAT_EK:
            cout << setw(23) << left << "Математика та економіка";
            break;
        case FIZ_INF:
            cout << setw(23) << left << "Фізика та інформатика";
            break;
        case TRUD:
            cout << setw(23) << left << "Трудове навчання";
            break;
        }

        cout << " | " << setw(3) << right << s[i].fiz
            << " | " << setw(3) << right << s[i].mat
            << " | " << setw(3) << right << s[i].inf
            << " |\n";
    }

    cout << "================================================================================\n";
}


void Vidminnyky(Student* s, const int N)
{
    cout << "================================================================================\n";
    cout << "| № |     Прізвище     | Курс |      Спеціальність      | Фіз | Мат | Інф |\n";
    cout << "--------------------------------------------------------------------------------\n";

    int k = 0;

    for (int i = 0; i < N; i++)
    {
        if (s[i].fiz ==5 && s[i].mat ==5 && s[i].inf ==5)
        {
            k++;

            cout << "| " << setw(2) << right << k
                << " | " << setw(15) << left << s[i].prizv
                << " | " << setw(4) << right << s[i].kurs
                << " | ";

            switch (s[i].spec)
            {
            case KN:
                cout << setw(23) << left << "Комп'ютерні науки";
                break;
            case INF:
                cout << setw(23) << left << "Інформатика";
                break;
            case MAT_EK:
                cout << setw(23) << left << "Математика та економіка";
                break;
            case FIZ_INF:
                cout << setw(23) << left << "Фізика та інформатика";
                break;
            case TRUD:
                cout << setw(23) << left << "Трудове навчання";
                break;
            }

            cout << " | " << setw(3) << right << s[i].fiz
                << " | " << setw(3) << right << s[i].mat
                << " | " << setw(3) << right << s[i].inf
                << " |\n";
        }
    }

    cout << "================================================================================\n";
}

