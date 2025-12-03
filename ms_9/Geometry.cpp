#include "Geometry.h"

namespace Graphics {

    // --- ScreenFigure Implementation ---

    ScreenFigure::ScreenFigure(double _x, double _y, double _scale)
        : x(_x), y(_y), scale(_scale), angle(0.0), isVisible(false) {
    }

    void ScreenFigure::move(double dx, double dy) {
        x += dx;
        y += dy;
        std::cout << "[Action] Moved by (" << dx << ", " << dy << "). New Center: (" << x << ", " << y << ")\n";
    }

    void ScreenFigure::rotate(double dAngle) {
        angle += dAngle;
        // Нормалізація кута в межах 0-360 (опціонально)
        while (angle >= 360.0) angle -= 360.0;
        while (angle < 0.0) angle += 360.0;
        std::cout << "[Action] Rotated by " << dAngle << " deg. New Angle: " << angle << "\n";
    }

    void ScreenFigure::setScale(double newScale) {
        if (newScale > 0) {
            scale = newScale;
            std::cout << "[Action] Scale set to " << scale << "\n";
        }
    }

    void ScreenFigure::hide() {
        isVisible = false;
        std::cout << "[Action] Figure is now HIDDEN (cleared from screen).\n";
    }

    // --- Triangle Implementation ---

    Triangle::Triangle(double _x, double _y, double _sideLength)
        : ScreenFigure(_x, _y), baseSideLength(_sideLength) {
    }

    void Triangle::show() {
        isVisible = true;
        std::cout << "\n--- DRAWING TRIANGLE ---\n";
        std::cout << "Center: (" << x << ", " << y << "), Angle: " << angle << " deg, Scale: " << scale << "\n";

        // Математика: розрахунок вершин рівностороннього трикутника
        // Радіус описаного кола R = a / sqrt(3)
        double currentSide = baseSideLength * scale;
        double R = currentSide / std::sqrt(3.0);

        // Переведення кута в радіани
        double radAngle = angle * (M_PI / 180.0);

        // Вершини зміщені на 120 градусів (2*PI/3 радіан) одна від одної
        // Початковий кут -90 градусів (щоб вершина була зверху при 0 повороту) або 90.
        // Для простоти: вершина 1 при куті angle + 90 град.

        std::cout << "Vertices coordinates:\n";
        for (int i = 0; i < 3; ++i) {
            // Кут поточної вершини
            double vertexAngle = radAngle + (i * 120.0 * (M_PI / 180.0)) - (M_PI / 2.0); // -PI/2 щоб верхня вершина дивилась вгору

            double vx = x + R * std::cos(vertexAngle);
            double vy = y + R * std::sin(vertexAngle);

            std::cout << "  v" << (i + 1) << ": ("
                << std::fixed << std::setprecision(2) << vx << ", "
                << vy << ")\n";
        }
        std::cout << "------------------------\n";
    }

}