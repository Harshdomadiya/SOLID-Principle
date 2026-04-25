# Open/Closed Principle

Software entities should be open for extension but closed for modification.

## ❌ Problem
Adding a new payment method requires modifying existing code.

## ✅ Solution
Use abstraction (PaymentMethod) so new methods can be added without changing existing logic.