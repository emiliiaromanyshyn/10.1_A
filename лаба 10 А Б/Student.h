#pragma once
#include <string>
using namespace std;

enum Specialnist { KN, INF, MAT_EK, FIZ_INF, TRUD };

struct Student {
    string prizv;
    int kurs;
    Specialnist spec;
    int fiz;
    int mat;
    int inf;
};

// ôóíêö³¿
void Create(Student* s, const int N);
void Print(Student* s, const int N);
void Vidminnyky(Student* s, const int N);
