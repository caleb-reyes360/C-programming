#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>


class Route{
public:
    //Constructor function - is called when the object is created
    //Constructor has the same name as the class and has no return type (not even void)
    Route(const std::string& src, const std::string& dest, const std::string& tran = "Car"){
        setSource(src);
        setDestination(dest);
        transport = tran;
    }



    void print() const{ // Const method cannot change the attributes
        // source = "abc"; prohibited
        std::cout << "{ " << source << " -> " << destination << ", " << length << ", " << transport << " }\n";
    }

    //Getters (accessor functions)
    std::string getSource() const {
        return source;
    }

    std::string getDestination() const {
        return destination;
    }

    int getLength() const {
        return length;
    }

    //TODO implement other getters

    //Setters (mutator functions)
    void setDestination(const std::string& dest){
        destination = dest;
        updateLength();
    }

    void setSource(const std::string& src){
        source = src;
        updateLength();
    }
    
    
private:
    void updateLength(){
        //complex function that calculated the distance between 2 places
        length = rand() % 1000 + 100;
    }

    std::string source;
    std::string destination;
    std::string transport;
    int length;
};

int main(void){
    srand(time(0));
    //Create the Route
    Route trip("Lakeland", "Orlando");
    //trip.source = "Lakeland";
    //trip.destination = "Orlando";
    //trip.length = 40;

    trip.print();

    Route summer_trip("Lakeland", "Key West", "plane");
    summer_trip.print();
    //summer_trip.source = "Lakeland";
    //summer_trip.destination = "Key West";
    summer_trip.setDestination("New York");

    summer_trip.print();
    

    // Update the source
    summer_trip.setSource("Orlando");
    summer_trip.print();

    

    return 0;
}