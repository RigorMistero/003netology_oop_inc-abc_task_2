#include <iostream>
#include <fstream>
#include <cstring>
#include <algorithm>


// Code seems to be working, but now streets are not sorted in case cities are sorted


class Address
{

private:
    std::string City;
    std::string Street;
    int House;
    int Apartment;

public:
    Address(std::string City, std::string Street, int House, int Apartment)
    {
        this->City = City;
        this->Street = Street;
        this->House = House;
        this->Apartment = Apartment;
    }

    Address()
    {
    }

    std::string getCity() const
{
    return City;
}

    void set_City(std::string name_City) {City = name_City; } // сеттер
    void set_Street(std::string name_Street) {Street = name_Street;}
    void set_House(int num_House) { House = num_House;}
    void set_Apartment(int num_Apartment) {Apartment = num_Apartment;}

    std::string get_output_address()
    {
        std::string addr{};
        addr.append(City + ", ");
        addr.append(Street + ", ");
        addr.append(std::to_string(House) + ", ");
        addr.append(std::to_string(Apartment)); //(City + ", " + Street + ", " + House + ", " + Apartment);
        return addr;
    }
};

void bubble_sorting(Address* addresses, int addresses_array_size);

int main(int argc, char** argv)
{
    //setlocale (LC_ALL, "rus");
    //SetConsoleOutputCP(1251);
    // std::ofstream ofile {"out.txt", std::ofstream::app};
    std::ifstream ifile("in.txt");
    std::ofstream ofile("out.txt");

      int number_of_addresses{};

      std::string City_from_File{};
      std::string Street_from_File{};
      int House_from_File{};
      int Aps_from_File{};

    if (ifile.is_open())
        {
            ifile >> number_of_addresses;
         //   std::cout << number_of_addresses << std::endl;
            Address* add = new Address [number_of_addresses];

        for (int i{}; i < number_of_addresses; i++)
           {
                ifile >> City_from_File;    add[i].set_City(City_from_File);
                ifile >> Street_from_File;  add[i].set_Street(Street_from_File);
                ifile >> House_from_File;   add[i].set_House(House_from_File);
                ifile >> Aps_from_File;     add[i].set_Apartment(Aps_from_File);
             //   std::cout << add[i].get_output_address();
             //   std::cout << std::endl;
            }






         if (ofile.is_open())
    {
        ofile << number_of_addresses;

         for (int i{0}; i < number_of_addresses; i++)
           {
                ofile << "\n";
             //   std::cout << add[i].get_output_address() << std::endl;

                bubble_sorting (add,number_of_addresses);
                ofile << add[i].get_output_address();
        }

     delete [] add;
    }
    else
    {
        std::cout << "Couldn't open the file!";
    }


        }
    else
    {
        std::cout << "Couldn't open the file!";
    }




    ifile.close();
    ofile.close();


    return EXIT_SUCCESS;
}

void bubble_sorting(Address* addresses, int addresses_array_size) {

    for (int i = 0; i < addresses_array_size - 1; ++i) {  
        for (int j = 0; j < addresses_array_size - i - 1; ++j) {              if (addresses[i].getCity() > addresses[i+1].getCity()) {
                std::swap(addresses[i+1], addresses[i]);
            }
        }

    }
  
}
