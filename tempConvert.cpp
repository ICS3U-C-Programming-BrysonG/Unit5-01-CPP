// Copyright (c) 2026 Bryson G All rights reserved.
// .
// Created by: Bryson G
// Date: 12,01,2026

#include <iostream>


void TempConverter() {
    float tempCelcius;
    float tempFahrenheit;
// Get the temperature
    std::cout << "Enter your temperature in celsius ";
    std::cin >> tempCelcius;
// Do the calculation
    tempFahrenheit = (9.00/5.00) * tempCelcius + 32;
// Print the converted temperature
    std::cout << tempCelcius <<
    " celcius to fahrenheit is " << tempFahrenheit << "\n";
}

int main() {
// Call the function
    TempConverter();
}
