// #include <iostream>
// #include <string>
//
// int main() {
//     std::string email;
//     std::cout << "Enter email: ";
//     std::getline(std::cin, email);
//
//     size_t atPos = email.find('@');
//     if (atPos == std::string::npos) {
//         std::cout << "Invalid email: '@' not found.\n";
//         return 1;
//     }
//
//     std::string username = email.substr(0, atPos);
//     std::string domain = email.substr(atPos + 1);
//
//     std::cout << "Username: " << username << '\n';
//     std::cout << "Domain: " << domain << '\n';
//
//     return 0;
// }

#include <iostream>
#include <string>

int main() {
    std::string text;
    std::string forbidden;

    std::cout << "Enter sentence: ";
    std::getline(std::cin, text);

    std::cout << "Enter forbidden word: ";
    std::getline(std::cin, forbidden);

    if (!forbidden.empty()) {
        size_t pos = text.find(forbidden);
        while (pos != std::string::npos) {
            text.replace(pos, forbidden.length(), "****");
            pos = text.find(forbidden, pos + 4);
        }
    }

    text += " [Відредаговано]";

    std::cout << text << '\n';

    return 0;
}