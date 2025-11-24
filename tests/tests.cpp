#include <iostream>

// Объявления функций тестов
void test_array_constructor();
void test_array_push();
void test_array_pop();
void test_array_clear();
void test_array_copy();

void test_point_constructor();
void test_five_area();
void test_romb_area();
void test_trapez_area();
void test_figure_centroid();

int main() {
    std::cout << "Running Array Tests..." << std::endl;
    test_array_constructor();
    test_array_push();
    test_array_pop();
    test_array_clear();
    test_array_copy();
    
    std::cout << "\nRunning Figure Tests..." << std::endl;
    test_point_constructor();
    test_five_area();
    test_romb_area();
    test_trapez_area();
    test_figure_centroid();
    
    std::cout << "\nAll tests PASSED!" << std::endl;
    return 0;
}