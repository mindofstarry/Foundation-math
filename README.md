# Foundation-math

 C++ Advanced Calculation Architecture
 
A collection of C++ math programs and systems utilities I built from scratch to practice modern C++ (`enum class`, `template <typename T>`, `noexcept`, `std::function`), safe user input, and 3D geometry without external libraries.

Overview:

Paradigm: Core mathematical foundations and clean code structure.
Language: C++ (Standard Library only)

3D Distance Calculator (`AcademicCalculation.cpp`):

1) 3D Coordinates: takes two 3D points (`x1, y1, z1` and `x2, y2, z2`) using `double` values.
2) 3D Distance Formula: Calculates the straight line distance $d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2 + (z_2 - z_1)^2}$ using `<cmath>` (`std::sqrt` and `std::pow`) for accurate, fast execution.

Algebraic Calculator (`AdvancedMathCalculation.cpp`):

1) Safe Input Helper (`template <typename T>`): Wrote a reusable input function (`get_secure_input<int>` and `get_secure_input<double>`) using `std::cin.clear()` and `std::numeric_limits` so wrong user inputs don't crash or break the loop.
2) Menu and Formula Dispatch (`enum class CalculatorOp`, `std::function`): Connected menu options to an `enum class` and stored `(a + b)^2` and `(a - b)^2` functions inside `std::function<double(double, double)>` instead of writing long `if/else` chains.

Vector Dot Product (`TheDotProduct.cpp`):

1) Vector Input & Size Check: Takes two `std::vector<double>` vectors and checks that their sizes match before calculating.
2) Dot Product Loop: Multiplies matching elements and adds them together using a `for` loop (`totalSum += vec1[i] * vec2[i]`) inside a `MathEngine` class.

Square Root Calculator (`NewtonSqrt.cpp`):

1) Manual Square Root Loop: Estimates square roots for a `std::vector<double>` using Newton's method (`guess = 0.5 * (guess + x / guess)`) instead of calling `std::sqrt()`.
2) Accuracy Limit: Keeps updating the guess until the change between steps is smaller than `epsilon = 0.00001`.
