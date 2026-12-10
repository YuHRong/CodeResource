using BattleshipLightLibrary;
using BattleshipLightLibrary.models;
using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace BattleshipLite
{
 class Program
 {
  static void Main(string[] args)
  {
   WelcomeMessage();
   PlayerInfoModel player1 = CreatePlayer();
   Console.ReadLine();
  }

  private static void WelcomeMessage()
  {
   Console.WriteLine("Welcome to Battleship Lite");
   Console.WriteLine("created by Tim Corey");
   Console.WriteLine();
  }

  private static PlayInfoModel CreatePlayer()
  {
   PlayInfoModel output = new PlayInfoModel();
   // Ask the user for their name
   output.UsersName = AskForUsersName();
   // Load up the shot grid
   GameLogic.InitializeGrid(output);
   // Ask the user for their 5 ship placements
   PlaceShips(output);
   // Clear
   Console.Clear();
   return output;
  }

  private static string AskForUsersName()
  {
   Console.Write("What is your name: ");
   string output = Console.ReadLine();
  }

  private static void PlaceShips(PlayInfoModel model)
  {
   do
   {
    Console.Write("Where do you want to place your next ship: ");
    string location = Console.ReadLine();
    bool isValidLocation = GameLogic.StoreShip(model, location);
    if (isValidLocation == false)
    {
     Console.WriteLine("That was not a valid location. Please try again.");
    }
   } while (model.SipLocation.Count < 5);
  }
 }
}
