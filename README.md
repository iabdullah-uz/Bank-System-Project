# Banking Management System

## Overview
A console-based banking management system built in C++ using a clean object-oriented structure.  
Includes authentication, multiple management screens, file storage, and real banking features.

## Features

### User & Security
- User login with credential validation
- Login history (audit log)
- Logout system
- User management module

### Client Management
- Show client list
- Add new client
- Delete client
- Update client information
- Find a client

### Banking Operations
- Deposit
- Withdraw
- Transfer
- Transaction summaries

### Currency Exchange
- Currency conversion using predefined rates

## Object-Oriented Architecture

### Screen Classes
Each screen is a separate class:
- Main Menu Screen
- Clients Screen
- Transactions Screen
- Users Screen
- Login Screen

### Core Classes
- Client — stores client data and operations
- User — system accounts and permissions
- Transaction — deposit/withdraw/transfer logic
- Currency — exchange calculations
- LoginRegister — logs all login attempts

### Utility Modules
- Input validation
- File handling
- Console formatting functions

## Data Storage
All data is stored using file-based persistence:
- Clients
- Users
- Login register

Files are read and written each session to maintain a persistent state.

## Technologies
- C++
- Object-Oriented Programming
- Console application

