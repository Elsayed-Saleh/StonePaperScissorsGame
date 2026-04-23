#include <iostream>
#include<ctime>
#include<string>
#include<windows.h>
using namespace std;

enum enGameChoice { Paper = 1, Stone = 2, Scessore = 3 };
enum enWinner { Player1 = 1, Computer = 2, Drow = 3 };

struct stRoundInfo
{
    short RoundNumber = 0;
    enGameChoice Playr1Choice;
    enGameChoice ComputerChoice;
    enWinner Winner;
    string WinnerName;
};

struct stGameResult
{
    short GameRounds = 0;
    short CoumputerWinTimes = 0;
    short Player1WinTimes = 0;
    short DrowTimes = 0;
    enWinner GameWinner;
    string WinnerName = "";
};

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}
int rAndomNumer(int Min, int Max)
{
    return rand() % (Max - Min + 1) + Min;
}
string WinnerName(enWinner Winner)
{
    string ArrWinnerName[3] = { "Player1", "Computer", "Drow" };
    return ArrWinnerName[Winner - 1];
}
enWinner WhoWonTheRound(stRoundInfo RoundInfo)
{
    if (RoundInfo.ComputerChoice == RoundInfo.Playr1Choice)
    {
        return enWinner::Drow;
    }
    switch (RoundInfo.Playr1Choice)
    {
    case enGameChoice::Stone:
        if (RoundInfo.ComputerChoice == enGameChoice::Paper)
        {
            return enWinner::Computer;
        }
        break;
    case enGameChoice::Scessore:
        if (RoundInfo.ComputerChoice == enGameChoice::Stone)
        {
            return enWinner::Computer;
        }
        break;
    case enGameChoice::Paper:
        if (RoundInfo.ComputerChoice == enGameChoice::Scessore)
        {
            return enWinner::Computer;
        }
        break;

    }
    return enWinner::Player1;
}

string ChoiceName(enGameChoice Choice)
{
    string ArrGameChoices[3] = { "Stone", "Paper", "Scessore" };
    return ArrGameChoices[Choice - 1];
}

void SetWinnerScreenColor(enWinner Winner)
{
    switch (Winner)
    {
    case enWinner::Computer:
        system("color 4F");
        cout << "\a";

        break;
    case enWinner::Player1:
        system("color 2F");
        break;
    default:
        system("color 6F");
        break;
    }
}

void PrintRoundResult(stRoundInfo RoundInfo)
{
    cout << "\n----------------- [ Round " << RoundInfo.RoundNumber << " ]----------------" << endl;
    cout << "Your Choice is : " <<ChoiceName(RoundInfo.Playr1Choice) << endl;
    cout << "Computer Choice is : " << ChoiceName(RoundInfo.ComputerChoice) << endl;
    cout << "The Winner of the game [ " << RoundInfo.WinnerName <<" ] " << endl;
    SetWinnerScreenColor(RoundInfo.Winner);
}

enWinner WhoWinTheGame(short PlayerWinTimes, short ComputerWinTimes)
{
    if (PlayerWinTimes > ComputerWinTimes)
        return enWinner::Player1;
    else if (ComputerWinTimes > PlayerWinTimes)
        return enWinner::Computer;
    else
        return enWinner::Drow;
}

stGameResult FillGameResult(short GameRound, short PlayerWinTimes, short ComputerWinTimes, short DrowTimes)
{
    stGameResult GameResult;
    GameResult.GameRounds = GameRound;
    GameResult.CoumputerWinTimes = ComputerWinTimes;
    GameResult.Player1WinTimes = PlayerWinTimes;
    GameResult.DrowTimes = DrowTimes;
    GameResult.GameWinner = WhoWinTheGame(PlayerWinTimes, ComputerWinTimes);
    GameResult.WinnerName = WinnerName(GameResult.GameWinner);
    return GameResult;
}

enGameChoice ReadPlayerChoice()
{
    short Choice = 1;
    do 
    {
        cout << "\nYour Choice [1]:Stone [2]:Paper [3]:scessore : ";
        cin >> Choice;

    } while (Choice < 1 || Choice > 3);
    return (enGameChoice)Choice;
}

enGameChoice GetComputerChoice()
{
    return (enGameChoice)RandomNumber(1, 3);
}

stGameResult PlayGame(short HowMenyRounds)
{
    stRoundInfo RoundInfo;
    short Player1WinTimes = 0, ComputerWinTimes = 0, DrowTimes = 0;
    for (short GameRounds = 1; GameRounds <= HowMenyRounds; GameRounds++)
    {
        cout << "\Round  [ " << GameRounds << " ] is begines : " << endl;
        RoundInfo.Playr1Choice = ReadPlayerChoice();
        RoundInfo.ComputerChoice = GetComputerChoice();
        RoundInfo.RoundNumber = GameRounds;
        RoundInfo.Winner = WhoWonTheRound(RoundInfo);
        RoundInfo.WinnerName = WinnerName(RoundInfo.Winner);
        if (RoundInfo.Winner == enWinner::Computer)
            ComputerWinTimes++;
        else if (RoundInfo.Playr1Choice == enWinner::Player1)
            Player1WinTimes++;
        else
            DrowTimes++;
        PrintRoundResult(RoundInfo); 
    }
    return FillGameResult(HowMenyRounds, Player1WinTimes, ComputerWinTimes, DrowTimes);

}

string Tabs(short NumberOfTabs)
{
    string t = "";

    for (int i = 0; i < NumberOfTabs; i++)
    {
        t += "\t";
        cout << t;
    }
    return t;
}

void ShowGameOverScrean()
{
    cout << Tabs(2) << "-----------------------------------------------\n\n" << endl;
    cout << Tabs(2) << "              +++ G A M E   O V E R +++        \n\n" << endl;
    cout << Tabs(2) << "-----------------------------------------------\n\n" << endl;

}


void ShowFinalGameResult(stGameResult GameResult)
{
    cout << Tabs(2) << "---------------[ G A M E  R E S L U T ]------------------\n" << endl;
    cout << Tabs(2) << "Rounds Game : " << GameResult.GameRounds << endl;
    cout << Tabs(2) << "You Win [ " << GameResult.Player1WinTimes << " ] Times " << endl;
    cout << Tabs(2) << "Computer Win [ " << GameResult.CoumputerWinTimes << " ] Times " << endl;
    cout << Tabs(2) << "Drow times [ " << GameResult.DrowTimes << " ] " << endl;
    cout << Tabs(2) << "Final Winner is [ " << GameResult.WinnerName << " ] " << endl;
    cout << Tabs(2) << "----------------------------------------------" << endl;

    SetWinnerScreenColor(GameResult.GameWinner);
}

short ReadHowMenyRounds()
{
    short GameRounds = 1;
    do
    {
        cout << "Enter how meny rounds you need to play : ";
        cin >> GameRounds;

    } while (GameRounds < 1 || GameRounds>10);
    return GameRounds;
}

void ResetScreen()
{
    system("cls");
    system("color 0F");
}

void StartGame()
{
    char PlayAgain = 'Y';
    do
    {
        ResetScreen();
        stGameResult GameResult = PlayGame(ReadHowMenyRounds());
        ShowGameOverScrean();
        ShowFinalGameResult(GameResult);
        cout << Tabs(3) << "Do you wwant play agian ? [Y/N] ";
        cin >> PlayAgain;

    } while (PlayAgain == 'y' || PlayAgain == 'Y');

}

int main()
{
    srand((unsigned)time(NULL));
    StartGame();

}
