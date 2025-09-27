#include <iostream>
#include <chrono>
#include <thread>

int main()
{
    std::string word = "I_LoV3-Pr0gRamm!nG_1029384756ExwjaCwdAkMpfYxNcA[#@! - ??? ] Ea129gjvl''' 1 E 4";

    std::string character = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890 ~!@#$%^&*()-=_+[]{}\\;:\'\"|,.<>/?";
    std::string charAdd = "";

    for (int i = 0; i < word.length(); i++)
    {
        for (int j = 0; j < character.length(); j++)
        {
            std::this_thread::sleep_for(std::chrono::milliseconds(20));
            std::cout << charAdd << character[j] << std::endl;
            if (character[j] == word[i])
            {
                charAdd += word[i];
                break;
            }
        }
    }
    return 0;
}