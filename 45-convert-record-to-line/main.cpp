#include <iostream>
#include <string>
using namespace std;

struct ClientData {
  string accountNumber;
  string pinCode;
  string name;
  string phone;
  double accountBalance;
};

void ReadClientData(ClientData &client) {
  cout << "enter account number: ";
  cin >> client.accountNumber;
  cout << "enter pin code: ";
  cin >> client.pinCode;
  cout << "enter your name: ";
  cin.ignore();
  getline(cin, client.name);
  cout << "enter phone number: ";
  cin >> client.phone;
  cout << "enter account balance: ";
  cin >> client.accountBalance;
}

string ConvertClientDataToOneLine(ClientData client, string separator) {
  string s;
  s = client.accountNumber + separator + client.pinCode + separator + client.name + separator + client.phone + separator + to_string(client.accountBalance);
  return s;
}

int main() {
  ClientData client;
  ReadClientData(client);
  string separator = "#//#";
  cout << "\nclient record for saving is:\n";
  cout << ConvertClientDataToOneLine(client, separator) << endl;
  return 0;
}
