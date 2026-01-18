#include <string>
#include <ctime>
#include <iostream>


using namespace std;

// Aufzählungstyp für wählbare Objekte
// STEIN - 0, SCHERE - 1, PAPIER - 2
enum class Object {
    ROCK,
    SCISSORS,
    PAPER
};

// Aufzählungstyp für mögliche Spielausgänge
enum class Result {
    PLAYER_ONE_WINS,
    PLAYER_TWO_WINS,
    DRAW
};

// Struktur für einen Spieler bestehend aus Name und Wahl des Spielers
struct Player {
    string name;
    Object choice;
};

// Name des Spielers eingeben
string insert_name() {

    // HIER programmieren:
    // Den Namen des Spielers von der Konsole einlesen und zurückgeben
    // Tip: für das Einlesen eines Strings gibt es eine bestimmte Funktion, siehe auch Vorlesung Folie "Eine Zeile als String einlesen"

    cout << "Name des Spielers: ";
    string name;
    cin >> name;

    return name;


}

Object determine_choice(string choice) {
    if (choice.compare("CoderunnerTestValueROCK") == 0) {
        return Object::ROCK;
    } else if (choice.compare("CoderunnerTestValueSCISSORS") == 0) {
        return Object::SCISSORS;
    } else if (choice.compare("CoderunnerTestValuePAPER") == 0) {
        return Object::PAPER;
    } else {
        // Den Computer zufällig waehlen lassen.

        // HIER beantworten Sie folgende Fragen:
        // Was bewirkt die funktion srand?
        /* Die Funktion initialisiert den Zufallsgenerator: Hier wird der Time Funktion die aktuelle Zeit mit dem Nullptr übergeben.
         * Diese Zeit wird dann in eine ZufallsZahl mit Datentyp Int umgewandelt. Am Ende hat man eine Integer Zufallszahl .*/

        // Warum wird hier die Zeit (time) als Eingabe für die Funktion srand verwendet?
        /*Damit man keine selben Zahlen erzeugen kann. Die Uhrzeit wird sich immer ändern. Der Samen (seed) wird basierend auf der Uhrzeit erstellt.*/


        // Wie funktioniert die funktion rand?
        /*Die Funktion teilt die Zufallszahl solange bis ein Rest ausgegeben wird.*/

        // Warum wird hier modulo 3 verwendet?
        /*Damit man auf die gleichen Stellen wie in dem Enum kommt.*/

        srand(static_cast<int>(time(nullptr)));
        int choice = rand() % 3;
        return static_cast<Object>(choice);
    }
}

// Die Wahl von Stein etc. als String zurückgeben lassen
string get_name(Object object) {

    // HIER programmieren:
    // Abhängig vom vorliegenden Object einen entsprechenden String zurückgeben.
    // z.B: Wenn Object dem Wert Object::ROCK entspricht, dann String "Stein" zurückgeben

    switch (object) {

        case Object::ROCK:
            return "Stein";

        case Object::SCISSORS:
            return "Schere";

        case Object::PAPER:
            return "Papier";

        default:
            return "Fehler";

    }

}

// Einen Text mit dem Namen des Spielers und seiner Wahl ausgeben
void print_choice(Player player) {

    // HIER programmieren:
    // Auf der Konsole ausgeben, für welches Object sich der Spieler entschieden hat.
    // z.B.: "Computer hat das Object Schere gewählt"
    // TIP: Nutzen sie hierzu die Funktion get_name

    cout << player.name << " hat das Objekt " << get_name(player.choice) << " gewählt" << endl;

}

// Die Wahl des Spielers abfragen
Object choose() {

    // HIER programmieren:
    // Die Wahl des Spielers von der Konsole einlesen und zurückgeben
    // Stellen sie sicher, dass es sich um eine gültige Wahl handelt!
    // TIP: Nutzen Sie dazu eine geeignete Schleife. Siehe auch Vorlesung Folie "Annehmende Schleifenanweisungen – Do"
    int choice;
    do {
        cout << "Bitte Objektwahl eingeben (1 = Stein, 2 = Schere, 3 = Papier): ";
        cin >> choice;
    } while (!(choice > 0 && choice < 4));

    choice--;

    return static_cast<Object>(choice);

}

Result determine_result(Player player_1, Player player_2) {

    // HIER programmieren:
    // Vergleichen Sie die gewählten Objekte, ermitteln sie das Spielergebnis und geben sie es zurück.
    // TIP: Wenn Sie für den Vergleich mit ganzene Zahlen _rechnen_ wollen, dann nutzen sie den static_cast, siehe auch Vorlesung Folie "Casts in C++: Static_cast"


    if (player_1.choice == player_2.choice) {
        return Result::DRAW;
    } else if (player_1.choice == Object::ROCK && player_2.choice == Object::SCISSORS) {
        return Result::PLAYER_ONE_WINS;
    } else if (player_1.choice == Object::SCISSORS && player_2.choice == Object::PAPER) {
        return Result::PLAYER_ONE_WINS;
    } else if (player_1.choice == Object::PAPER && player_2.choice == Object::ROCK) {
        return Result::PLAYER_ONE_WINS;
    } else {
        return Result::PLAYER_TWO_WINS;
    }
}

void print_result(Player player_1, Player player_2) {

    // HIER programmieren:
    // Ermitteln Sie zunächst das Spielergebnis. Nutzen sie dazu die Funktion determine_result.
    // Geben Sie anschließend auf der Konsole aus, wer gewonnen hat.
    // z.B: "Spieler Computer hat gewonnen" oder "Unentschieden"

    int result;

    result = static_cast<int>(determine_result(player_1, player_2));

    if (result == 0) {
        cout << "Spieler " << player_1.name << " hat gewonnen.";
        return;
    }

    if (result == 1) {
        cout << "Spieler " << player_2.name << " hat gewonnen.";
        return;
    }

    cout << "Unentschieden";


}

int main(int argc, char *argv[]) {
    Player player_1, player_2;
    player_1.name = "Computer";
    player_2.name = insert_name();
    player_1.choice = determine_choice(player_2.name);
    cout << "Der Computer hat seine Wahl getroffen." << endl;
    player_2.choice = choose();
    print_choice(player_1);
    print_choice(player_2);
    print_result(player_1, player_2);


    return 0;
}
