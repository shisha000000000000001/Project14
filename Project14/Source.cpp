#include <iostream>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "ru");
	double rub;
	int valut;
	double dolor = 86.95;
	double evro = 97.59;
	double ian = 11.71;
	double farit = 500;
	double ieni = 0.56;
	double sum;
	double comis;
	double procent;
	double final;
	int povtor;

	

	while (true)
	{
		std::cout << "введите количесвто рублей \n ";
		std::cin >> rub;
		if (rub <= 0) {
			std::cout << " ошюка введите сумму больше 1";
			continue;
		}
		sum = rub / 100;
		procent = sum * 5;
		comis = rub - procent;
		std::cout << "банокм будет вычтено 5% а то-сеть " << procent << " рублей \n";
		std::cout << "выберете валюту в котрую вы хотие перевести рубли  \n ";

		std::cout << "доллор = 1 , евро = 2 , юань = 3, фарит = 4 , йены = 5  \n выбор происодит цифорой ";
		std::cin >> valut;
		if (valut == 1) {
			final = comis / dolor;
			std::cout << final;

		}


		else if (valut == 2) {
			final = comis / evro;
			std::cout << final;

		}

		else if (valut == 3) {
			final = comis / ian;
			std::cout << final;

		}


		else if (valut == 4) {
			final = comis / farit;
			std::cout << final;

		}

		else if (valut == 5) {
			final = comis / ieni;
			std::cout << final;

		}

		else if (valut > 5 ) {
			std::cout << "неверна выбрана валюьта ";
			std::cout << "введите количесвто рублей \n ";
			continue;
			
		}

		std::cout << "\n хоте потоврить услугу \n елси да нажмите  1\n если нет то намите 2 \n";
		std::cin >> povtor;
		if (povtor == 2) {
			break;

		}
		else if (povtor == 1) {

			continue;
		}

	}



}