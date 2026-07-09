#include <iostream>
#include <string>
using namespace std;

int main() {
    int location = 1;
    bool room2Open = false;
    bool room3Open = false;
    bool room4Open = false;

    string command;
    string answer;

    cout << "Подземный лабиринт\n";
    cout << "Твоя задача - выбраться из лабиринта.\n";
    cout << "Команды: смотреть, идти, назад, выход\n";

    while (true) {
        cout << "\nЧто сделать? ";
        cin >> command;

        if (command == "выход") {
            cout << "Игра завершена.\n";
            break;
        }

        if (command == "смотреть") {
            if (location == 1) {
                cout << "\nЛокация 1: Старая камера\n";
                cout << "###########\n";
                cout << "#@........#\n";
                cout << "#.........#\n";
                cout << "#.....C...#\n";
                cout << "#.........#\n";
                cout << "#.......D.#\n";
                cout << "###########\n";
                cout << "Ты в первой комнате. Впереди закрытая дверь.\n";
            }
            else if (location == 2) {
                cout << "\nЛокация 2: Зал стража\n";
                cout << "#############\n";
                cout << "#...........#\n";
                cout << "#....N......#\n";
                cout << "#...........#\n";
                cout << "#..D.....D..#\n";
                cout << "#...........#\n";
                cout << "#############\n";
                cout << "Здесь стоит страж. Дальше есть ещё одна дверь.\n";
            }
            else if (location == 3) {
                cout << "\nЛокация 3: Библиотека\n";
                cout << "###############\n";
                cout << "#.............#\n";
                cout << "#..C..........#\n";
                cout << "#.......N.....#\n";
                cout << "#.............#\n";
                cout << "#..........D..#\n";
                cout << "###############\n";
                cout << "Здесь лежат старые книги. Впереди последняя дверь.\n";
            }
            else if (location == 4) {
                cout << "\nЛокация 4: Выход\n";
                cout << "#############\n";
                cout << "#...........#\n";
                cout << "#.....D.....#\n";
                cout << "#...........#\n";
                cout << "#....@......#\n";
                cout << "#...........#\n";
                cout << "#############\n";
                cout << "Ты нашёл выход из лабиринта!\n";
            }

            cout << "\nОбозначения: @ - игрок, C - сундук, N - NPC, D - дверь\n";
        }

        else if (command == "идти") {
            if (location == 1) {
                if (room2Open == false) {
                    cout << "Дверь закрыта. Реши пример: 7 * 6 - 10 = ";
                    cin >> answer;

                    if (answer == "32") {
                        room2Open = true;
                        location = 2;
                        cout << "Верно! Ты перешёл в Зал стража.\n";
                    }
                    else {
                        cout << "Неверно. Дверь осталась закрытой.\n";
                    }
                }
                else {
                    location = 2;
                    cout << "Ты перешёл в Зал стража.\n";
                }
            }

            else if (location == 2) {
                if (room3Open == false) {
                    cout << "Страж просит угадать слово из букв К Л Ю Ч: ";
                    cin >> answer;

                    if (answer == "ключ" || answer == "КЛЮЧ") {
                        room3Open = true;
                        location = 3;
                        cout << "Верно! Ты перешёл в Библиотеку.\n";
                    }
                    else {
                        cout << "Неверно. Проход закрыт.\n";
                    }
                }
                else {
                    location = 3;
                    cout << "Ты перешёл в Библиотеку.\n";
                }
            }
else if (location == 3) {
                if (room4Open == false) {
                    cout << "Последняя загадка. Что нужно зажечь первым: свечу, факел или спичку? ";
                    cin >> answer;

                    if (answer == "спичку" || answer == "Спичку") {
                        room4Open = true;
                        location = 4;
                        cout << "Верно! Ты нашёл выход.\n";
                        cout << "Победа! Ты выбрался из лабиринта.\n";
                        break;
                    }
                    else {
                        cout << "Неверно. Последняя дверь закрыта.\n";
                    }
                }
                else {
                    location = 4;
                    cout << "Победа! Ты выбрался из лабиринта.\n";
                    break;
                }
            }
        }

        else if (command == "назад") {
            if (location == 1) {
                cout << "Назад идти некуда.\n";
            }
            else {
                location = location - 1;
                cout << "Ты вернулся назад.\n";
            }
        }

        else {
            cout << "Неизвестная команда.\n";
            cout << "Доступные команды: смотреть, идти, назад, выход\n";
        }
    }

    return 0;
}




