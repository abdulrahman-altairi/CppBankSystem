# 🏦 Bank Management System

A comprehensive console-based Bank Management System built with C++17, featuring modular architecture, user authentication, client management, transactions, and currency exchange functionality.

## ✨ Features

### Client Management
- **Add New Clients**: Register clients with detailed information
- **Update Client Data**: Modify existing client information
- **Delete Clients**: Remove client records from the system
- **Find Clients**: Search for clients by account number
- **List All Clients**: View all registered clients

### User Management & Permissions
- **Role-Based Access Control**: Different permission levels for users
- **User Authentication**: Secure login/logout system
- **Activity Logging**: Track user login/logout activities
- **User CRUD Operations**: Complete user management functionality

### Transaction System
- **Deposits**: Add funds to client accounts
- **Withdrawals**: Withdraw funds from client accounts
- **Transfers**: Transfer money between client accounts
- **Transfer History**: View complete transaction logs
- **Total Balances**: Display cumulative bank balance

### Currency Exchange
- **Multi-Currency Support**: Handle different currencies
- **Currency Conversion**: Convert between currencies
- **Exchange Rate Management**: Update and manage exchange rates
- **Currency Calculator**: Quick currency conversion tool

## 🏗️ Architecture

The project follows a clean, modular architecture with clear separation of concerns:

```
BankSystem/
│
├── Libraries/              # Reusable utility libraries
│   ├── DateTimeLib/       # Date and time operations
│   ├── StringLib/         # String manipulation utilities
│   ├── PeriodLib/         # Date period calculations
│   ├── UtilLib/           # General utilities
│   └── InputValidateLib/  # Input validation helpers
│
├── BankSystem/            # Core business logic
│   ├── Person             # Base person class
│   ├── Client             # Client management
│   ├── User               # User and authentication
│   ├── Currencies         # Currency operations
│   ├── RegisterLogs       # Login/logout logging
│   └── TransferLogs       # Transaction logging
│
├── App/                   # User interface layer
│   ├── MainScreen         # Main menu
│   ├── Clients/           # Client management UI
│   ├── Users/             # User management UI
│   ├── Transactions/      # Transaction UI
│   ├── Currencies/        # Currency exchange UI
│   └── Authentication/    # Authentication UI
│
└── Database/              # Data storage (text files)
    ├── Clients.txt
    ├── Users.txt
    ├── Currencies.txt
    ├── RegisterLogs.txt
    └── TransferLogs.txt
```

## 🛠️ Technologies

- **Language**: C++17
- **Build System**: CMake (3.15+)
- **Data Storage**: File-based persistence using delimited text files
- **Design Pattern**: Layered architecture (Presentation → Business Logic → Data)

## 📋 Prerequisites

- **Compiler**: GCC 7.0+, Clang 5.0+, or MSVC 2017+
- **CMake**: Version 3.15 or higher
- **Operating System**: Windows, Linux, or macOS

## 🚀 Building and Running

### Windows (Visual Studio)

```powershell
# Navigate to project directory
cd BankSystem

# Create build directory
mkdir build
cd build

# Generate Visual Studio project
cmake ..

# Build the project
cmake --build . --config Release

# Run the application
cd App\Release
.\BankSystem.exe
```

### Linux/macOS

```bash
# Navigate to project directory
cd BankSystem

# Create build directory
mkdir build && cd build

# Generate Makefiles
cmake ..

# Build the project
make

# Run the application
./App/BankSystem
```

## 📖 Usage

### Default Credentials

After building and running the application, you can log in with any of these default user accounts:

#### 1. Administrator Account (Full Access)
- **Username**: `Admin`
- **Password**: `admin`
- **Permissions**: Full system access with all permissions

#### 2. Standard User Account
- **Username**: `User`
- **Password**: `user`
- **Permissions**: Limited access (can perform most operations except user management)

#### 3. Viewer Account (Read-Only)
- **Username**: `Viewer`
- **Password**: `viewer`
- **Permissions**: View-only access (cannot modify data)

### Main Menu Options

1. **Show Client List**: View all registered clients
2. **Add New Client**: Register a new client
3. **Delete Client**: Remove a client from the system
4. **Update Client**: Modify client information
5. **Find Client**: Search for a specific client
6. **Transactions**: Access transaction menu (Deposit, Withdraw, Transfer)
7. **Manage Users**: User management operations
8. **Register Logs**: View login/logout activity history
9. **Currency Exchange**: Currency operations and conversions
10. **Logout**: Exit to  login screen

## 📁 Project Structure Details

### Libraries

#### DateTimeLib
Comprehensive date and time handling with support for:
- Date arithmetic (add/subtract days, months, years)
- Date comparisons and validations
- Calendar operations
- Time zone calculations
- Business day calculations

#### StringLib
String manipulation utilities including:
- Splitting and joining
- Case conversion
- Trimming and padding
- Search and replace

#### PeriodLib
Date period calculations for:
- Period length in days
- Period overlap detection
- Date range operations

#### UtilLib
General utility functions for:
- Random number generation
- Console formatting
- Common algorithms

#### InputValidateLib
Input validation helpers for:
- Number range validation
- Email and phone validation
- Date format validation
- Custom validation rules

### BankSystem Core

The core business logic layer includes:
- **Person**: Base class for shared person attributes
- **Client**: Client-specific data and operations with file persistence
- **User**: User authentication and permission management
- **Currencies**: Currency data and conversion logic
- **Logs**: Transaction and authentication logging

### App Layer

Console-based user interface with:
- Screen base class for consistent UI
- Dedicated screens for each functional area
- Input handling and validation
- Permission-based access control

## 💾 Data Storage

Data is stored in delimited text files using the format:
```
Field1#//#Field2#//#Field3#//#Field4
```

This approach provides:
- ✅ Simple, human-readable storage
- ✅ Easy backup and migration
- ✅ No external database dependencies
- ✅ Cross-platform compatibility

## 🔒 Security Features

- Password-based authentication
- Role-based access control
- Permission system for sensitive operations
- Activity logging for audit trails
- Input validation to prevent data corruption

## 📝 License

This project is available for educational and personal use.

## 👨‍💻 Author
# Abdulrahman Al-Tairi

Created as a comprehensive C++ project demonstrating:
- Object-Oriented Programming principles
- Clean code architecture
- CMake build system
- File I/O operations
