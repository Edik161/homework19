// homework19.cpp: определяет точку входа для приложения.
//

#include "homework19.h"
#include <vector>
#include <algorithm>
#include <numeric>
#include <functional> // для std::greater


int main() 
{
    setlocale(LC_ALL, "Rus");
    //task1
    /*(решение через вектор) Представим интернет магазин. После
добавления товара в корзину формируется финальная стоимость. Выведите ее,
обработав значения из вектора.*/
    /*int n;
    std::cout << "Ввести количество товаров:" << "\n";
    std::cin >> n;
    
    std::vector<int> prices(n); // Создаем вектор для хранения цен
    std::cout << "Стоимость товаров:" << "\n";
    
    for (int i = 0; i < n; i++) 
    {
   
        std::cin >> prices[i];
    }
    
    // Вычисляем итоговую стоимость
    int total = 0;
    for (int i = 0; i < prices.size(); i++) 
    {
    total += prices[i];
    }
    
    std::cout << "Итоговая стоимость: " << total << "\n"; */
    
    //task2
    /*(решение через вектор) Представим интернет магазин. Мы, к
сожалению, ограничены бюджетом budget (переменная). Удаляйте из корзины
товары до тех пор, пока мы не уложимся в budget.*/
    /*int col;
    std::cout << "Ввести количество товаров:" << "\n";
    std::cin >> col; // Читаем количество товаров
    
    std::vector<int> prices(col); // Создаем вектор для хранения цен
    
     std::cout << "Стоимость товаров:" << "\n";
    
    for (int i = 0; i < col; i++) 
    {
        std::cin >> prices[i];
    }
    
    
    int total = std::accumulate(prices.begin(), prices.end(), 0);
    std::cout << "Итоговая стоимость: " << total << "\n";
    
    
    int budget;
    std::cout << "Введите бюджет: \n";
    std::cin >> budget;
    
    // Сортируем цены по возрастанию (чтобы удалять самые дорогие сначала)
    std::sort(prices.begin(), prices.end());
    
    int removed_count = 0;
    int current_total = total;
    
    // Удаляем самые дорогие товары, пока не уложимся в бюджет
    for (int i = prices.size() - 1; i >= 0; i--) 
    {
        if (current_total <= budget) 
        {
            break; 
        }
        
        current_total -= prices[i];
        removed_count++;
    }
    
    
    std::cout << "Корзина прошла форматирование: удалено " << removed_count << " товара." << "\n";
    std::cout << "Итоговая стоимость: " << current_total << "\n"; */

    //task3
    /*(решение через вектор) Представим интернет магазин. В результате
выбора, у заказчика образуется картина товаров. Затем заказчик понимает, что ему
нужно экономить бюджет и поэтому нужно удалить все товары больше 500*/
    /*int n;
    std::cout << "Ввести количество товаров:" << "\n";
    std::cin >> n; 
    
    std::vector<int> prices; 
    
    
    std::cout << "Стоимость товаров:" << "\n";
    for (int i = 0; i < n; i++) 
    {
        int price;
        std::cin >> price;
        prices.push_back(price);
    }
    
    // Создаем новый вектор только с товарами <= 500
    std::vector<int> new_prices;
    for (int i = 0; i < prices.size(); i++) 
    {
    if (prices[i] <= 500) 
    {
        new_prices.push_back(prices[i]);
    }
    }
    
    
    std::cout << "Новая корзина: ";
    for (int i = 0; i < new_prices.size(); i++) 
    {
        std::cout << new_prices[i] << " ";
    }
    std::cout << "\n";
    
    
    std::cout << "Размер корзины: " << new_prices.size() << "\n"; */
//task4
/*(решение через вектор) Представим интернет магазин. В результате
выбора, у заказчика образуется картина товаров. НО, админы напортачили и
некоторые цены выводятся неправильно. (Отрицательные значения) Требуется
вывести заказчику, правильную стоимость товара в отсортированной
последовательности.*/
    /*int n;
    std::cout << "Ввести количество товаров:" << "\n";
    std::cin >> n; 
    
    std::vector<int> prices; 
    
    std::cout << "Стоимость товаров:" << "\n";
    for (int i = 0; i < n; i++) 
    {
        int price;
        std::cin >> price;
        prices.push_back(price);
    }
    
    // Создаем новый вектор с правильными (положительными) ценами
    std::vector<int> correct_prices;
    for (int i = 0; i < prices.size(); i++) 
    {
        correct_prices.push_back(std::abs(prices[i]));//функция, возвращающая абсолютное значение (модуль) числа
    }
    
    // Сортируем правильные цены по возрастанию
    std::sort(correct_prices.begin(), correct_prices.end());
    
    // Выводим отсортированные правильные цены
    for (int i = 0; i < correct_prices.size(); i++)
    {
        std::cout << correct_prices[i] << " ";
    }
    std::cout << "\n"; */
//task5(решение через вектор) Представим интернет магазин. В результате
//выбора, у заказчика образуется картина товаров в первом бутике и во втором.
//Пример из жизни: ff - агрегатор магазинов со всего мира. Мы можем заказать
//футболки из разных площадок, но корзина в итоге общая. Поэтому нужно
//объединить два контейнера и отсортировать значения не по возрастанию.
int n1, n2;
    
    std::cout << "Ввести количество товаров:" << "\n";
    std::cin >> n1;
    std::vector<int> boutique1;
    std::cout << "Стоимость товаров:" << "\n";
    for (int i = 0; i < n1; i++) 
    {
        int price;
        std::cin >> price;
        boutique1.push_back(price);
    }
    
    std::cout << "Ввести количество товаров:" << "\n";
    std::cin >> n2;
    std::vector<int> boutique2;
    std::cout << "Стоимость товаров:" << "\n";
    for (int i = 0; i < n2; i++) 
    {
        int price;
        std::cin >> price;
        boutique2.push_back(price);
    }
    
    // Объединяем два вектора
    std::vector<int> combined = boutique1;//создаем копию первого вектора
    combined.insert(combined.end(), boutique2.begin(), boutique2.end());
    
    // Сортируем по убыванию
    std::sort(combined.begin(), combined.end(), std::greater<int>());//функтор для сравнения "больше чем"
    
    std::cout << "Новая корзина: ";
    for (int i = 0; i < combined.size(); i++) 
    {
        std::cout << combined[i] << " ";
    }
    std::cout << "\n";
    
    std::cout << "Размер корзины: " << combined.size() << "\n";

    


    return 0;
}