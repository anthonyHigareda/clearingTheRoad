/*********************************************************
* CSC 2210 - 003
* Dr. Hasker
* Fall 2025
*
* Modified by: Anthony Higareda
* Exercise 7: Clearing the Road
* 5 November 2025
*
* road.h
* Header file for road.cpp
* Contains Class:
* Vehicle
* Car
* Taxi
* EighteenWheeler
**********************************************************/

#ifndef _ROAD_H
#define _ROAD_H

#include <iostream>
#include <string>

class Vehicle; // declare the class so Road can use it

class Road {
public:
  Road(std::string description);
  void advance_one_step();
  bool is_clear() const;
  int steps_to_clear() const;
  // return true if the spot exists and is nullptr or it doesn't exist
  bool spot_is_clear(int index) const;
  void display();
private:
  int length;
  int cur_step;
  Vehicle** spots;      // array of spaces, allocated in constructor
};

class Vehicle {
public:
  bool can_move() const { return _can_move; }
  void reset_move_state() { _can_move = false; }
  Vehicle(Road *road_on) : _can_move{false}, road{road_on} { }
  virtual void display() = 0;
  virtual void check_can_move_from(int location) = 0;
  virtual void celebrate() = 0;
protected:
  bool _can_move;        // is vehicle in a place where it can move?
  Road *road;            // current road vehicle is on
};

// TODO: add car, taxi, eighteenwheeler classes
class Car : public Vehicle {
public:
  Car(Road *road_on) : Vehicle(road_on) { }
  void print() { display(); }
  void check_can_move_from(int location) override;
  void celebrate() override;
  void display();
};

class Taxi : public Vehicle {
public:
  Taxi(Road *road_on) : Vehicle(road_on) { }
  void print() { display(); }
  void check_can_move_from(int location) override;
  void celebrate() override;
  void display();
};

class EighteenWheeler : public Vehicle {
public:
  EighteenWheeler(Road *road_on) : Vehicle(road_on) { }
  void print() { display(); }
  void check_can_move_from(int location) override;
  void celebrate() override;
  void display();
};

#endif
