import vector_math
import math
# Простые тесты нашего модуля
print("Testing vector math module...")
# Создаем два вектора
v1 = vector_math.Vector3D(1, 2, 3)
v2 = vector_math.Vector3D(4, 5, 6)
# Тестируем сложение векторов
result = vector_math.add_vectors(v1, v2)
print(f"Addition: ({v1.x},{v1.y},{v1.z}) + ({v2.x},{v2.y},{v2.z}) = ({result.x},{result.y},{result.z})")
# Тестируем вычисление длины вектора v1
length = v1.length()
print(f"Length of v1: {length:.2f}")
# Тестируем скалярное произведение
dot = vector_math.dot_product(v1, v2)
print(f"Dot product: {dot}")
# Тестируем нормализацию вектора v1
normalized = v1.normalize()
print(f"Normalized v1: ({normalized.x:.2f}, {normalized.y:.2f}, {normalized.z:.2f})")
print(f"Length after normalization: {normalized.length():.2f}")
print("All tests completed!")