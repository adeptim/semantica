#include <iostream>

#include "src/vector.h"
/// для смарт вектора
#include <memory>

#include <vector>

int main() {
  Vector v1(2, 3, 10);
  v1.print();
  ////// указатель с параметром ввиде объекта класса
  auto ptr = std::make_unique<Vector>(v1);
  ////// указатель с параметром ввиде нового объекта класса со значением
  ///указателя ptr
  std::unique_ptr<Vector> ptr1(new Vector(*ptr));
  ////// создаие объекта класса через указатель
  Vector v2 = *ptr1;
  v2.print();
  Vector v3 = v2;
  v3.print();
////// указатель с параметром ввиде нового объекта класса со значением
std:
  shared_ptr<Vector> ptr3(new Vector(3, 5, 6));
  ////// вывод счетика указателя ptr3
  std::cout << ptr3.use_count() << endl;
  ////// указатель с параметром  ptr3(на один адрес два указателя)
  shared_ptr<Vector> ptr4(ptr3);
  ////// вывод счетика указателя ptr4
  std::cout << ptr4.use_count() << endl;
  ////// создаие объекта класса через указатели
  Vector v4 = *ptr3;
  Vector v5 = *ptr4;
  v4.print();
  v5.print();
  ////// указатель с параметром ввиде нового объекта класса со значением
  shared_ptr<Vector> ptr5(new Vector(22, 33, 33));

  ////// вывод счетика указателя ptr5
  std::cout << ptr3.use_count() << endl;
  ////// использование функции- члена через указатель
  ptr5->print();
  ////// обмен адресом указателей
  ptr3.swap(ptr5);
  ////// указатель поменял значение
  ptr3->print();
  //////объект класса нет
  v4.print();

  ptr4 = ptr5;

  /// вывод счетика указателей (ptr3-1)
  std::cout << ptr3.use_count() << endl;
  std::cout << ptr4.use_count() << endl;
  std::cout << ptr5.use_count() << endl;
  /// исходный вектор
  v5.print();

  ptr5->horn();
  /// нормализованный
  v5 = *ptr5;
  v5.print();
  /// новое значение
  v5 = *ptr3;

  v5.print();

  return 0;
}
