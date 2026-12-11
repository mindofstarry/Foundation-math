#include <iostream>
#include <vector>


class MathEngine {
    
public:
    
    double calculateDotProduct(const std::vector<double>& vec1, const std::vector<double>& vec2) {

        if (vec1.size() != vec2.size()) {
            std::cerr << "Error\n";
            return 0.0;
        }

        double TotalSum = 0.0;

        for(size_t i = 0; i < vec1.size(); i++) {
            TotalSum += vec1[i] * vec2[i];
        }

        return TotalSum;

    } 
};

int main(void) {

    MathEngine engine;

    std::vector<double> VectorA = {2.0, 3.0, 4.0};
    std::vector<double> VectorB = {7.0, 8.0, 9.0};

    double result = engine.calculateDotProduct(VectorA, VectorB);

    std::cout <<"Vector Dot Product Result: " << result <<"\n";

    return 0;
}