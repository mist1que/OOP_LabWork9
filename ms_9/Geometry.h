#pragma once
#include <iostream>
#include <cmath>
#include <vector>
#include <iomanip>

// Число Пі для математичних обчислень
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

namespace Graphics {

    /**
     * @brief Абстрактний базовий клас геометричної фігури.
     * Містить спільні властивості: позицію, кут, масштаб.
     */
    class ScreenFigure {
    protected:
        // Атрибути доступу protected дозволяють нащадкам бачити ці змінні
        double x, y;      // Координати центра
        double angle;     // Кут повороту (в градусах)
        double scale;     // Масштабний фактор (1.0 = 100%)
        bool isVisible;   // Стан видимості

    public:
        ScreenFigure(double _x, double _y, double _scale = 1.0);
        virtual ~ScreenFigure() = default;

        // --- Загальні методи (реалізовані в базовому класі) ---

        // Пересунути фігуру на вектор (dx, dy)
        void move(double dx, double dy);

        // Повернути фігуру на кут (додати до поточного)
        void rotate(double dAngle);

        // Змінити масштаб
        void setScale(double newScale);

        // Зробити фігуру невидною (спільна логіка стану)
        void hide();

        // --- Чисто віртуальні методи (інтерфейс) ---
        // Нащадок ЗОБОВ'ЯЗАНИЙ їх реалізувати

        virtual void show() = 0; // Показати фігуру
    };

    /**
     * @brief Клас Трикутник (рівносторонній).
     */
    class Triangle : public ScreenFigure {
    public:
        Triangle(double _x, double _y, double _sideLength);

        // Реалізація відображення (розрахунок вершин)
        void show() override;

    private:
        double baseSideLength; // Базова довжина сторони (до масштабування)
    };

}