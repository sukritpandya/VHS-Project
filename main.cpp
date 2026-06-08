#include <iostream>
#include <iomanip>
#include <windows.h>
#include <cstdlib>
#include <time.h>

using namespace std;

int main()
{
    srand(time(0));

    int OuterShells = 0, MagneticTapes = 0, FrontFlap = 0, TapeGuides = 0, SpoolLocks = 0, VHSTapes = 0;

    double money = 500, tapeprice = 13.99, flapprice = 1.50, shellprice = 7.99;
    double spoollockprice = 9.26, VHSprice = 45.99;
    double shelfPrice = 52.99;
    double shelfcapacitycost = 5.99;
    double minCustomersPrice = 14.99;
    double maintenancediscountprice = 42.99;
    double VHSpriceboostcost = 67.99;
    int minCustomersVal = 56;
    int maxCustomers = 100;
    int shelfcapacity = 5;
    int Shelves = 0;
    int custimer = 0;
    int priceboosttimer = 0;
    int mainMenuChoice, storeChoice, upgradeChoice;

    bool hasCustomerBooster = false, maintenancediscount = false, VHSpriceboost = false;

    cout << fixed << setprecision(2);

    do
    {
        system("cls");
        cout << "         INVENTORY   " << endl;
        cout << "=========================" << endl;

        if(Shelves == 0)
        {
            cout << "OuterShells:\t\t" << OuterShells << endl;
            cout << "MagneticTapes:\t\t" << MagneticTapes << endl;
            cout << "FrontFlap:\t\t" << FrontFlap << endl;
            cout << "TapeGuides:\t\t" << TapeGuides << endl;
            cout << "SpoolLocks:\t\t" << SpoolLocks << endl;
        }
        else
        {
            cout << "Shelves: " << Shelves << endl;
            cout << "Tapes in each shelf: " << shelfcapacity << endl;
        }

        cout << "VHSTapes:\t\t" << VHSTapes << endl;
        cout << "Money:\t\t$" << money << endl << endl;
        cout << "        Main Menu     " << endl;
        cout << "========================" << endl;
        cout << "0. Exit the game" << endl;
        cout << "1. Go Shopping" << endl;
        cout << "2. Buy Upgrades" << endl;
        cout << "3. Start the Day" << endl;
        cout << ">> ";
        cin >> mainMenuChoice;

        if(mainMenuChoice == 1)
        {
            do
            {
                system("cls");
                cout << "        INVENTORY   " << endl;
                cout << "=========================" << endl;

                if(Shelves == 0)
                {
                    cout << "OuterShells:\t\t" << OuterShells << endl;
                    cout << "MagneticTapes:\t\t" << MagneticTapes << endl;
                    cout << "FrontFlap:\t\t" << FrontFlap << endl;
                    cout << "TapeGuides:\t\t" << TapeGuides << endl;
                    cout << "SpoolLocks:\t\t" << SpoolLocks << endl;
                }
                else
                {
                    cout << "OuterShells:\t\t" << OuterShells << "\tShelves" << endl;
                    cout << "MagneticTapes:\t\t" << MagneticTapes << "\tShelves" << endl;
                    cout << "FrontFlap:\t\t" << FrontFlap << "\tShelves" << endl;
                    cout << "TapeGuides:\t\t" << TapeGuides << "\tShelves" << endl;
                    cout << "SpoolLocks:\t\t" << SpoolLocks << "\tShelves" << endl;
                }

                cout << "VHSTapes:\t\t" << VHSTapes << endl;
                cout << "Money:\t\t$" << money << endl << endl;
                cout << "    Vision's Electronics  " << endl;
                cout << "========================" << endl;
                cout << "0. Exit the store" << endl;
                cout << "1. Buy Electronic Parts" << endl;
                cout << ">> ";
                cin >> storeChoice;

                if(storeChoice == 1)
                {
                    int partsquantity;

                    do
                    {
                        cout << "How many OuterShells would you like? ";
                        cin >> partsquantity;
                    }while(partsquantity < 0 || shellprice * partsquantity > money);
                    OuterShells += partsquantity;
                    money = money - (shellprice * partsquantity);

                    do
                    {
                        cout << "How many MagneticTapes would you like? ";
                        cin >> partsquantity;
                    }while(partsquantity < 0 || tapeprice * partsquantity > money);
                    MagneticTapes += partsquantity;
                    money = money - (tapeprice * partsquantity);

                    do
                    {
                        cout << "How many FrontFlap would you like? ";
                        cin >> partsquantity;
                    }while(partsquantity < 0 || flapprice * partsquantity > money);
                    FrontFlap += partsquantity;
                    money = money - (flapprice * partsquantity);

                    do
                    {
                        cout << "How many TapeGuides would you like? ";
                        cin >> partsquantity;
                    }while(partsquantity < 0 || tapeprice * partsquantity > money);
                    TapeGuides += partsquantity;
                    money = money - (tapeprice * partsquantity);

                    do
                    {
                        cout << "How many SpoolLocks would you like? ";
                        cin >> partsquantity;
                    }while(partsquantity < 0 || spoollockprice * partsquantity > money);
                    SpoolLocks += partsquantity;
                    money = money - (spoollockprice * partsquantity);
                }
            }while(storeChoice != 0);

        }

        else if(mainMenuChoice == 4141)
        {
            OuterShells += 100;
            MagneticTapes += 100;
            SpoolLocks += 100;
            FrontFlap += 100;
            TapeGuides += 100;
        }

        else if(mainMenuChoice == 3)
        {
            if(Shelves == 0)
            {
                cout << "Get some storage so you can craft VHS Tapes" << endl;
            }
            else
            {
                if(hasCustomerBooster == true)
                {
                    custimer = 5;
                }

                if(VHSpriceboost == true)
                {
                    if(priceboosttimer > 0)
                    {
                        VHSprice = 45.99 * 1.5;
                        priceboosttimer--;
                        cout << "Price booster active! VHS price is $" << VHSprice << " for " << priceboosttimer << " more day(s)!" << endl;
                    }
                    else
                    {
                        VHSpriceboost = false;
                        VHSprice = 45.99;
                        cout << "Your price booster has run out! Buy it again in the market." << endl;
                    }
                }

                double maintenance = 0.2 * money;
                int customers = rand() % (maxCustomers - minCustomersVal + 1) + minCustomersVal;

                if(custimer > 0)
                {
                    cout << "Your lucky you have loyal customers for 5 days bud." << endl;
                    if(customers < 56)
                        customers = 56;

                    if((rand() % 100 + 1) <= 20)
                    {
                        cout << "Welp. Your time's up bud." << endl;
                        custimer = 0;
                    }
                    else
                    {
                        custimer--;
                        cout << "Your loyal customers will be coming for " << custimer << " day(s)!" << endl;
                    }
                }

                else if(maintenancediscount == true)
                {
                    if(priceboosttimer > 0)
                    {
                        maintenance = 0.05 * money;
                        priceboosttimer--;
                        cout << "Maintenance discount active for " << priceboosttimer << " more day(s)!" << endl;
                    }
                    else
                    {
                        maintenancediscount = false;
                        maintenance = 0.2 * money;
                        cout << "Your maintenance discount has run out! Buy it again in the market." << endl;
                    }
                }

                int miracle = rand() % 10 + 1;

                if(miracle == 6)
                {
                    cout << "You found a RARE VHS TAPE! YOU LATER SOLD IT!" << endl;
                    VHSTapes += 1;
                    VHSTapes -= 1;
                    money += 10000;
                }
                else if(miracle == 2)
                {
                    cout << "Someone broke into your store and thrashed it!" << endl;
                    cout << "Someone also stole your VHS Tapes!" << endl;
                    VHSTapes = VHSTapes / 2;
                    money = money * 0.6;
                }
                else if(miracle == 9)
                {
                    cout << "The IRS made a surprise visit. You must fund their wealth!" << endl;
                }

                cout << "You had " << customers << " customers today..." << endl;

                int servings = 0;
                int customersServed = 0;
                double moneymade;

                if(OuterShells < 1 || MagneticTapes < 1 || SpoolLocks < 1 || FrontFlap < 1 || TapeGuides < 1)
                {
                    cout << "You have no parts to make any tapes! Get shopping!" << endl;
                    system("pause");
                }
                else
                {
                    do
                    {
                        if(OuterShells >= 1 && MagneticTapes >= 1 && SpoolLocks >= 1 && FrontFlap >= 1 && TapeGuides >= 1)
                        {
                            OuterShells -= 1;
                            MagneticTapes -= 1;
                            SpoolLocks -= 1;
                            FrontFlap -= 1;
                            TapeGuides -= 1;
                            servings += 1;
                        }
                        else
                            customers = 0;

                        while(customers > 0 && servings > 0)
                        {
                            customers--;
                            servings--;
                            money += VHSprice;
                            customersServed++;
                        }
                    }while(customers > 0);

                    cout << "You were able to serve " << customersServed << " of them." << endl;
                    moneymade = (VHSprice * customersServed) - maintenance;
                    cout << "You made " << moneymade << endl;
                    system("pause");
                }
            }
        }

        else if(mainMenuChoice == 2)
        {
            int VHSquantity;
            do
            {
                system("cls");
                cout << "        INVENTORY   " << endl;
                cout << "=========================" << endl;

                if(Shelves == 0)
                {
                    cout << "OuterShells:\t\t" << OuterShells << endl;
                    cout << "MagneticTapes:\t\t" << MagneticTapes << endl;
                    cout << "FrontFlap:\t\t" << FrontFlap << endl;
                    cout << "SpoolLocks:\t\t" << SpoolLocks << endl;
                    cout << "TapeGuides:\t\t" << TapeGuides << endl;
                    cout << "Make a VHS Tape!" << endl;
                }
                else
                {
                    if(OuterShells >= 1 && MagneticTapes >= 1 && FrontFlap >= 1 &&
                        TapeGuides >= 1 && SpoolLocks >= 1)
                    {
                        VHSquantity = min({OuterShells, MagneticTapes, FrontFlap, TapeGuides, SpoolLocks});
                    }
                    else
                    {
                        cout << "Not enough parts to make a VHS Tape!" << endl;
                        VHSquantity = 0;
                    }
                    OuterShells -= VHSquantity;
                    MagneticTapes -= VHSquantity;
                    FrontFlap -= VHSquantity;
                    TapeGuides -= VHSquantity;
                    SpoolLocks -= VHSquantity;
                    cout << "VHS Tapes created: " << VHSquantity << endl;
                    VHSTapes += VHSquantity;

                    if(VHSTapes <= shelfcapacity * Shelves)
                    {
                        cout << "Tapes on shelf: " << VHSTapes << " out of " << shelfcapacity * Shelves << endl;
                    }
                    else
                    {
                        cout << "Tapes on shelf: " << shelfcapacity * Shelves << " out of " << shelfcapacity * Shelves << endl;
                        cout << "The shelf is full! " << VHSTapes - shelfcapacity * Shelves << " tape(s) have no room." << endl;
                    }
                }

                if(hasCustomerBooster == false)
                    cout << "Customer Booster:\t" << hasCustomerBooster << endl;
                else
                    cout << "Customer Booster:\t" << hasCustomerBooster << endl;

                cout << "VHS Tapes:\t\t" << VHSTapes << endl;
                cout << "Money:\t\t$" << money << endl << endl;
                cout << " Dylan's Black Market  " << endl;
                cout << "========================" << endl;
                cout << "0. Exit the market" << endl;
                cout << "1. Buy a Shelf ($" << shelfPrice << ") | You own: " << Shelves << endl;

                if(hasCustomerBooster == false)
                    cout << "2. Buy the Customer Booster ($" << minCustomersPrice << ")" << endl;

                cout << "3. Increase Shelf Capacity ($" << shelfcapacitycost << ")" << endl;
                cout << "4. Get a discount on maintenance ($" << maintenancediscountprice << ")" << endl;
                cout << "5. Increase your prices ($" << VHSpriceboostcost << ")" << endl;
                cout << ">> ";
                cin >> upgradeChoice;

                if(upgradeChoice == 1)
                {
                    if(money < shelfPrice)
                        cout << "You can't afford this item!" << endl;
                    else
                    {
                        money -= shelfPrice;
                        Shelves++;
                        cout << "You now have " << Shelves << " shelf/shelves!" << endl;
                    }
                }
                else if(upgradeChoice == 2 && hasCustomerBooster == false)
                {
                    if(money < minCustomersPrice)
                        cout << "You can't afford this item!" << endl;
                    else
                    {
                        money -= minCustomersPrice;
                        hasCustomerBooster = true;
                        priceboosttimer = 5;
                    }
                }
                else if(upgradeChoice == 3)
                {
                    if(money < shelfcapacitycost)
                        cout << "You can't afford this item!" << endl;
                    else
                    {
                        money -= (shelfcapacitycost * shelfcapacity);
                        shelfcapacity += 3;
                    }
                }
                else if(upgradeChoice == 4)
                {
                    if(money < maintenancediscountprice)
                        cout << "You can't afford this item!" << endl;
                    else
                    {
                        money -= maintenancediscountprice;
                        maintenancediscount = true;
                        priceboosttimer = 5;
                    }
                }
                else if(upgradeChoice == 5)
                {
                    if(money < VHSpriceboostcost)
                        cout << "You can't afford this item!" << endl;
                    else
                    {
                        money -= VHSpriceboostcost;
                        VHSpriceboost = true;
                        priceboosttimer = 5;
                    }
                }

            }while(upgradeChoice != 0);

        }

    }while(mainMenuChoice != 0);
    return 0;
}
