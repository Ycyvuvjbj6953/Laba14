#pragma once
#ifndef TASK2_H
#define TASK2_H

#include <vector>
#include <string>

void task2(const std::vector<int>& V);
void inputKeyboard2();
void inputRandom2();
void inputFile2();
int safeInput2(const std::string& message, int minValue = 0, int maxValue = 1000);

#endif 