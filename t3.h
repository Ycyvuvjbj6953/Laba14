#pragma once
#ifndef T3_H
#define T3_H

#include <vector>
#include <string>

void task3(const std::vector<std::string>& V);
void inputKeyboard3();
void inputRandom3();
void inputFile3();
int safeInput3(const std::string& message, int minValue = 0, int maxValue = 1000);

#endif 