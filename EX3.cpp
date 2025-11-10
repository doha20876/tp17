#include <iostream>
#include <string>
using namespace std;

class Logger {
private:
    Logger() {}
public:
    static Logger& getInstance() {
        static Logger instance;
        return instance;
    }
    void log(const string& msg) {
        cout << "[LOG] " << msg << endl;
    }
};

class Config {
public:
    string getValue(const string& key) {
        return "valeur_de_" + key;
    }
};

int main() {
    Logger::getInstance().log("Test librairie util");
    Config c;
    Logger::getInstance().log("Clé 'mode' : " + c.getValue("mode"));
    return 0;
}
