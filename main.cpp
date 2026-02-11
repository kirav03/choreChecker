#include <iostream>
#include <ctime>
#include <cstdlib>
#include "chore.h"
using namespace std;

int main() {
  // creating chore class instances (different chores)
  chore c1;
  c1.setChType("Daily");
  c1.setChName("Trash");
  c1.setChDescr("\nplease take out trash from kitchen and bathroom; replace the bags\ncompost must also be taken out and the container must be cleaned\n");

  chore c2;
  c2.setChType("Daily");
  c2.setChName("Sweeping");
  c2.setChDescr("\nplease sweep all communal areas of the house)\nKitchen\nBathroom\nLaundry Room\nLiving Room");

  chore c3;
  c3.setChType("Daily");
  c3.setChName("Kitchen");
  c3.setChDescr("\nwipe down counter, stove, tables\nput away and clean dishes");

  chore c4;
  c4.setChType("Daily");
  c4.setChName("Living Room");
  c4.setChDescr("\ntidy shoes, clear couch, tidy coffee table");

  chore c5;
  c5.setChType("Daily");
  c5.setChName("Litter/Laundry Room");
  c5.setChDescr("\ntidy up room, scoop both litter boxes; if need be, replace litter");

  chore c6;
  c6.setChType("Daily");
  c6.setChName("Bathroom");
  c6.setChDescr("\nwipe down counter, sink, toilet seat\ntidy up and put away personal products");

  chore c7;
  c7.setChType("Weekly");
  c7.setChName("Kitchen (Deep-Clean)");
  c7.setChDescr("\nClean microwave, disinfect trashcan inside & out, clean fridge out of any old food, disinfect fridge shelves, wipe down oil and spice bottles, refill dish soap, clean sink, wash teapot");

  chore c8;
  c8.setChType("Weekly");
  c8.setChName("Mop");
  c8.setChDescr("\nmop all floors, dump out old mop water and rinse off mop when done");

  chore c9;
  c9.setChType("Weekly");
  c9.setChName("Bathroom (Deep-Clean)");
  c9.setChDescr("\nclean shower, toilet, mirror, sink, surfaces\nwash bathmat, refill soap");

  //---------------------------------------------
  // declaration of output determination factors; variables
  string userName;
  int choreId;
  char prompt;
  char wkChoreId;

  // start of chore check program
  do {
  cout << "\nChore Check!\n------------\nPlease enter your name:\n";
  // gets specific household member
  cin >> userName;

  cout << "\nWelcome, " << userName << "!\n";
  cout << endl;

  // uses local time and gets the day of the month
  time_t now = time(0);
  char* dateTimeString = ctime(&now);
  tm* ltm = localtime(&now);
  int day_of_month = ltm->tm_mday;

  // prints local date
  cout << "Today's date: " << dateTimeString;

  // rotating choreId and wkChoreId is determined based on day of month
  switch (day_of_month) {
  case 1:
    choreId = 1;
    wkChoreId = 'c';
    break;
  case 2:
    choreId = 2;
    wkChoreId = 'c';
    break;
  case 3:
    choreId = 3;
    wkChoreId = 'c';
    break;
  case 4:
    choreId = 1;
    wkChoreId = 'c';
    break;
  case 5:
    choreId = 2;
    wkChoreId = 'c';
  break;
  case 6:
    choreId = 3;
    wkChoreId = 'c';
    break;
  case 7:
    choreId = 1;
    wkChoreId = 'c';
    break;
  case 8:
    choreId = 2;
    wkChoreId = 'a';
    break;
  case 9:
    choreId = 3;
    wkChoreId = 'a';
    break;
  case 10:
    choreId = 1;
    wkChoreId = 'a';
    break;
  case 11:
    choreId = 2;
    wkChoreId = 'a';
    break;
  case 12:
    choreId = 3;
    wkChoreId = 'a';
    break;
  case 13:
    choreId = 1;
    wkChoreId = 'a';
    break;
  case 14:
    choreId = 2;
    wkChoreId = 'a';
    break;
  case 15:
    choreId = 3;
    wkChoreId = 'b';
    break;
  case 16:
    choreId = 1;
    wkChoreId = 'b';
    break;
  case 17:
    choreId = 2;
    wkChoreId = 'b';
    break;
  case 18:
    choreId = 3;
    wkChoreId = 'b';
    break;
  case 19:
    choreId = 1;
    wkChoreId = 'b';
    break;
  case 20:
    choreId = 2;
    wkChoreId = 'b';
    break;
  case 21:
    choreId = 3;
    wkChoreId = 'b';
    break;
  case 22:
    choreId = 1;
    wkChoreId = 'c';
    break;
  case 23:
    choreId = 2;
    wkChoreId = 'c';
    break;
  case 24:
    choreId = 3;
    wkChoreId = 'c';
    break;
  case 25:
    choreId = 1;
    wkChoreId = 'c';
    break;
  case 26:
    choreId = 2;
    wkChoreId = 'c';
    break;
  case 27:
    choreId = 3;
    wkChoreId = 'c';
    break;
  case 28:
    choreId = 1;
    wkChoreId = 'c';
    break;
  case 29:
    choreId = 2;
    wkChoreId = 'a';
    break;
  case 30:
    choreId = 3;
    wkChoreId = 'a';
    break;
  case 31:
    choreId = 1;
    wkChoreId = 'a';
    break;
  default:
  cout << "ERROR" << endl;
  break;
    }


  // start of displaying output of specific chores for specific user
  cout << "\n----------------------\nDaily Chores\n\n";

  // choreId set via day of month
  // and userName provided determines output of chores
  switch (choreId) {
  case 1:
    if (userName == "Kristy") {
      c1.printInfo();
      cout << endl;
      c2.printInfo();
    }
    else if (userName == "Moon") {
      c3.printInfo();
      cout << endl;
      c4.printInfo();
    }
    else if (userName == "Kaulin") {
      c5.printInfo();
      cout << endl;
      c6.printInfo();
    }
    break;
  case 2:
     if (userName == "Kaulin") {
      c1.printInfo();
      cout << endl;
      c2.printInfo();
    }
    else if (userName == "Kristy") {
      c3.printInfo();
      cout << endl;
      c4.printInfo();
    }
    else if (userName == "Moon") {
      c5.printInfo();
      cout << endl;
      c6.printInfo();
    }
     break;
  case 3:
     if (userName == "Moon") {
      c1.printInfo();
      cout << endl;
      c2.printInfo();
    }
    else if (userName == "Kaulin") {
      c3.printInfo();
      cout << endl;
      c4.printInfo();
    }
    else if (userName == "Kristy") {
      c5.printInfo();
      cout << endl;
      c6.printInfo();
    }
     break;
  default:
    cout << "Invalid Chore ID!";
    break;
  }

  // prints weekly chore depending on ID and username
 cout << "\n----------------------\nWeekly Chore\n\n";

  switch (wkChoreId) {
  case 'a':
    if (userName == "Kristy") {
      c7.printInfo();
    }
    if (userName == "Moon") {
      c8.printInfo();
    }
    if (userName == "Kaulin") {
      c9.printInfo();
    }
    break;
  case 'b':
    if (userName == "Kaulin") {
      c7.printInfo();
    }
    if (userName == "Kristy") {
      c8.printInfo();
    }
    if (userName == "Moon") {
      c9.printInfo();
    }
    break;
  case 'c':
    if (userName == "Moon") {
      c7.printInfo();
    }
    if (userName == "Kaulin") {
      c8.printInfo();
    }
    if (userName == "Kristy") {
      c9.printInfo();
    }
    break;
  default:
    cout << "ERROR\n";
  }

  // prompts user to restart program or quit
  cout << "\n----------------------\nWould you like to quit?\nPress - Q to Quit\nPress - R to Restart\n";
  cin >> prompt;
  cout << endl;
  } while (prompt != 'Q');

  cout << "Goodbye, happy cleaning! ;)\n\n";
  
  return 0;
}
