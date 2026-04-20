#include <iostream>
#include <cmath>
#include <stdexcept>

namespace Math {
    namespace Fractions {
        class Fraction {
        private:
            int numerator;
            int denominator;
        public:
            Fraction(int num = 0, int den = 1) {
                if (den == 0) throw std::invalid_argument("Denominator cannot be zero");
                numerator = num;
                denominator = den;
            }

            Fraction operator+(const Fraction& other) const {
                return Fraction(numerator * other.denominator + other.numerator * denominator,
                    denominator * other.denominator);
            }

            void print() const {
                std::cout << numerator << "/" << denominator << std::endl;
            }
        };
    }

    namespace Geometry2D {
        class Point2D {
        private:
            double x, y;
        public:
            Point2D(double x = 0, double y = 0) : x(x), y(y) {}

            double distance(const Point2D& other) const {
                return std::sqrt((x - other.x) * (x - other.x) +
                    (y - other.y) * (y - other.y));
            }

            void print() const {
                std::cout << "(" << x << ", " << y << ")" << std::endl;
            }
        };
    }

    namespace Geometry3D {
        class Point3D {
        private:
            double x, y, z;
        public:
            Point3D(double x = 0, double y = 0, double z = 0) : x(x), y(y), z(z) {}

            double distance(const Point3D& other) const {
                return std::sqrt((x - other.x) * (x - other.x) +
                    (y - other.y) * (y - other.y) +
                    (z - other.z) * (z - other.z));
            }

            void print() const {
                std::cout << "(" << x << ", " << y << ", " << z << ")" << std::endl;
            }
        };
    }
}

// Тестування
int main() {
    using namespace Math::Fractions;
    using namespace Math::Geometry2D;
    using namespace Math::Geometry3D;

    Fraction f1(1, 2), f2(1, 3);
    Fraction sum = f1 + f2;
    std::cout << "Сума дробів: ";
    sum.print();

    Point2D p1(0, 0), p2(3, 4);
    std::cout << "Відстань між точками 2D: " << p1.distance(p2) << std::endl;

    Point3D q1(0, 0, 0), q2(1, 2, 2);
    std::cout << "Відстань між точками 3D: " << q1.distance(q2) << std::endl;

    return 0;
}
