#include "hangman.hpp"


bool findL(string c, string s)
{
    if (c == s)
        return true;
    return false;
}

bool printtp(char c, string s, string &mine)
{
    bool foud = false;

    int i = 0;
    while (i < s.length())
    {
        if (s[i] == c)
        {
            mine[i] = c;
            foud = true;
        }
        i++;
    }
    if (!foud)
        return false;
    return true;
}

int main()
{
    t_word wordList[] = {
        {"eat", "we do this every day to survive"},
        {"sleep", "you do this every night"},
        {"run", "a fast way to move"},
        {"jump", "you push off the ground"},
        {"read", "you do this with books"},
        {"write", "you use a pen or keyboard"},
        {"drink", "you do this when thirsty"},
        {"drive", "you control a car"},
        {"code", "programmers do this"},
        {"think", "you use your brain"},

        {"apple", "red or green fruit"},
        {"bread", "baked food from flour"},
        {"water", "essential liquid"},
        {"chair", "you sit on it"},
        {"table", "flat furniture"},
        {"phone", "used to call"},
        {"light", "helps you see"},
        {"clock", "tells time"},
        {"plant", "grows in soil"},
        {"stone", "small rock"},

        {"river", "flowing water"},
        {"ocean", "huge salt water"},
        {"mountain", "very high land"},
        {"desert", "very dry place"},
        {"forest", "many trees"},
        {"island", "land in water"},
        {"beach", "sand near sea"},
        {"cloud", "in the sky"},
        {"rain", "water from sky"},
        {"storm", "strong wind + rain"},

        {"music", "organized sound"},
        {"dance", "move with rhythm"},
        {"paint", "use colors"},
        {"movie", "watch in cinema"},
        {"game", "fun activity"},
        {"song", "music with words"},
        {"piano", "instrument with keys"},
        {"guitar", "string instrument"},
        {"drum", "you hit it"},
        {"stage", "where people perform"},

        {"happy", "feeling good"},
        {"sad", "not happy"},
        {"angry", "very mad"},
        {"tired", "need rest"},
        {"hungry", "need food"},
        {"thirsty", "need water"},
        {"scared", "feeling fear"},
        {"brave", "not afraid"},
        {"kind", "nice to others"},
        {"smart", "good thinking"},

        {"school", "place to learn"},
        {"teacher", "teaches students"},
        {"student", "person learning"},
        {"book", "you read it"},
        {"pen", "used to write"},
        {"paper", "for writing"},
        {"exam", "test"},
        {"lesson", "what you learn"},
        {"class", "group of students"},
        {"homework", "school work at home"},

        {"computer", "electronic machine"},
        {"keyboard", "used to type"},
        {"mouse", "controls cursor"},
        {"screen", "shows images"},
        {"internet", "global network"},
        {"website", "page online"},
        {"email", "digital message"},
        {"password", "secret code"},
        {"robot", "smart machine"},
        {"camera", "takes photos"},
        {"market", "buy things"},
        {"shop", "store"},
        {"park", "green area"},
        {"garden", "plants grow here"},

        {"dog", "loyal animal"},
        {"cat", "meows"},
        {"bird", "can fly"},
        {"fish", "lives in water"},
        {"horse", "you can ride it"},
        {"lion", "king of jungle"},
        {"tiger", "striped animal"},
        {"snake", "no legs"},
        {"frog", "jumps"},
        {"bee", "makes honey"},

        {"gold", "yellow metal"},
        {"silver", "gray metal"},
        {"money", "buy things"},
        {"price", "cost"},
        {"value", "worth"},
        {"trade", "exchange goods"},
        {"work", "earn money"},
        {"job", "occupation"},
        {"boss", "leader"},
        {"team", "group working together"}};
    int totalWords = sizeof(wordList) / sizeof(wordList[0]);
    srand(time(NULL));
    int i = rand()% totalWords;

    string key = wordList[i].word;
    string Hint = wordList[i].hint;
    string param;
    string mine(key.length(), '_');

    int j = 7;
    cout << "what is ur letter guess be informed u " << j << " attempts to guess it !!! : ";
    while (getline(cin, param))
    {
        if (findL(param, key))
        {
            cout << "============================\n";
            cout << "🔥 NICE! You cracked it!\n";
            cout << "Word: " << key << endl;
            cout << "============================\n";
            return 0;
        }

        if (printtp(param[0], key, mine))
        {
            cout << "=====================\n";
            for (size_t i = 0; i < mine.length(); i++)
                cout << " " << mine[i];
            cout << " " << key.length();
            cout << "\n=====================\n";
        }
        else
        {
            cout << "nop huh huh huh \n";
            cout << "=====================\n";
            for (size_t i = 0; i < mine.length(); i++)
                cout << " " << mine[i];
            cout << " " << key.length();
            cout << "\n=====================\n";
        }
        if (j == 1)
        {
            cout << "============================\n";
            cout << "your hint is : " << Hint << endl;
            cout << "============================\n";
        }
        param.clear();
        if (j == 0)
            break;
        cout << "what is ur letter guess be informed u "  << j << " attempts to guess it !!! : ";
        j--;
    }
    cout << "you can try agin !!! " << endl;
    cout << key << endl;
    return 0;
}