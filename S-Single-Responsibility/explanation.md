# Single Responsibility Principle

A class should have only one reason to change.

## ❌ Problem
User class was handling multiple responsibilities:
- Database logic
- Email logic

## ✅ Solution
Separated responsibilities:
- User → holds data
- UserRepository → handles DB
- EmailService → handles email