#include <iostream>
#include "Geometry.h"

int main() {
    using namespace Graphics;

    std::cout << "=== Virtual Functions & Abstract Classes Demo ===\n\n";

    // 1. Створення об'єкта похідного класу
    // (Створити об'єкт ScreenFigure неможливо, бо він абстрактний)
    Triangle tri(0.0, 0.0, 10.0); // Центр (0,0), сторона 10

    // 2. Виклик методів
    tri.show(); // Показує початковий стан

    // 3. Переміщення
    tri.move(5.0, 5.0);
    tri.show();

    // 4. Обертання
    tri.rotate(90.0); // Поворот на 90 градусів
    tri.show(); // Координати вершин мають змінитись

    // 5. Масштабування
    tri.setScale(2.0); // Збільшуємо в 2 рази
    tri.show();

    // 6. Приховування
    tri.hide();

    // 7. Робота через вказівник на базовий клас (Поліморфізм)
    std::cout << "\n[Polymorphism Check]\n";
    ScreenFigure* shapePtr = &tri;

    shapePtr->rotate(45.0);
    shapePtr->show(); // Викличеться Triangle::show() завдяки virtual

    return 0;
}