/*
  DinnerCostEstimator.cpp

  Estimate the cost related to a dinner at a restaurant.
  Illustrates the usage of default function arguments.
*/
#include <iostream>


using namespace std;


int DinnerCost(int Meal, int Travel = 2000, int Tip = 1000) 
{
  return Meal + Travel + Tip;
}

int main() 
{
  int MealCost;
  cout << "Dinner cost estimator\n---------------------\n\n";
  cout << "Meal cost (5 000-20 000 Ft): ";
  cin >> MealCost;
  cout << "\nEstimation with default travel costs (2 000 Ft) and tip amount (1 000 Ft): "
    << DinnerCost(MealCost) << endl;
  cout << "Estimation with low travel costs (300 Ft)" <<" and default amount of tip (1 000 Ft): "
    << DinnerCost(MealCost, 300) << endl;
  cout << "Estimation with default travel costs (2 000 Ft) and low amount of tip (200 Ft): "
    << DinnerCost(MealCost,2000,200) << endl;

  return 0;
}
