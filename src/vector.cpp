#include "src\vector.h"

///@brief вывод
///@param указатель на элемент массbва iter
void Vector::print() {
  auto iter = std::begin(cords);
  for (auto iter = std::begin(cords); iter != std::end(cords); ++iter) {
    std::cout << *iter << " ";
  }
  std::cout << std::endl;
  std::cout << "количество созданных элементов конструктором класса " << count
            << std::endl;
};
///@brief функция  нормализация вектора
///@param указатель на вектор ptr_v
float Vector::horn() {
  std::shared_ptr<vector<float>> ptr_v{std::make_shared<vector<float>>()};
  auto iter = std::begin(cords);
  int a = 0;
  int b = 0;
  float c = 0;
  for (auto iter = std::begin(cords); iter != std::end(cords); ++iter) {
    a = *iter;
    b = a * a + b;
  }

  for (auto iter = std::begin(cords); iter != std::end(cords); ++iter) {
    c = (sqrt(b) / (*iter));

    ptr_v->push_back(c);
  }
  cords.swap(*ptr_v);

  return 0;
}