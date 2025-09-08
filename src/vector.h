#include <iostream>
#include <memory>
#include <vector>

using namespace std;

class Vector {

public:
  ///@brief счетчик конструктора класса
  int count = 0;
  ///@brief вектор
  vector<float> cords;

  ///@brief конструктор по умолчанию
  Vector() { count = count + 1; };

  ///@brief конструктор с параметрами
  ///@param координаты вектора
  Vector(float x, float y, float z) {
    cords.push_back(x);
    cords.push_back(y);
    cords.push_back(z);
    count = count + 1;
  };

  ///@brief деструктор
  ~Vector() { count = count - 1; };

  ///@brief нормализация вектора
  float horn();
  ///@brief вывод элементов вектора с подсчетом
  void print();
};
