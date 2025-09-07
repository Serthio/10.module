#include <pybind11/pybind11.h>
#include <cmath>

namespace py = pybind11;

// Класс для работы с 3D векторами
class Vector3D {
public:
    // Координаты вектора
    double x, y, z;
    // Конструктор с значениями по умолчанию (0,0,0)
    Vector3D(double x = 0, double y = 0, double z = 0) : x(x), y(y), z(z) {}
    // Формула: sqrt(x² + y² + z²)
    double length() {
        return sqrt(x*x + y*y + z*z);
    }
    // Метод для нормализации вектора (делает длину = 1)
    // Возвращает новый вектор, старый не изменяет
    Vector3D normalize() {
        double len = length();
        // Делим каждую координату на длину
        return Vector3D(x/len, y/len, z/len);
    }
};

// Функция для сложения двух векторов
// Принимает два вектора, возвращает их сумму
Vector3D add_vectors(Vector3D a, Vector3D b) {
    return Vector3D(a.x + b.x, a.y + b.y, a.z + b.z);
}
// Функция для скалярного произведения векторов
// Формула: a.x*b.x + a.y*b.y + a.z*b.z
// Возвращает число (double)
double dot_product(Vector3D a, Vector3D b) {
    return a.x*b.x + a.y*b.y + a.z*b.z;
}
// Главная функция для создания Python модуля
// vector_math - имя модуля в Python
// m - объект модуля
PYBIND11_MODULE(vector_math, m) {
    // Регистрируем класс Vector3D в Python
    py::class_<Vector3D>(m, "Vector3D")
        // Конструктор с тремя аргументами
        .def(py::init<double, double, double>())
        // Делаем поля x, y, z доступными для чтения и записи из Python
        .def_readwrite("x", &Vector3D::x)
        .def_readwrite("y", &Vector3D::y)
        .def_readwrite("z", &Vector3D::z)
        // Добавляем метод length()
        .def("length", &Vector3D::length)
        // Добавляем метод normalize()
        .def("normalize", &Vector3D::normalize);
    // Регистрируем функции для использования в Python
    m.def("add_vectors", &add_vectors, "Add two vectors");
    m.def("dot_product", &dot_product, "Dot product of two vectors");
}