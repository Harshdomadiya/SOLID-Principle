# Dependency Inversion Principle (DIP)

High-level modules should not depend on low-level modules.
Both should depend on abstractions.

---

## ❌ Problem

RecommendationEngine directly depends on a concrete class (TrendingNow).

This causes:
- Tight coupling ❌
- Hard to extend ❌
- Requires modification for every new strategy ❌

---

## ✅ Solution

Introduce an abstraction (RecommendationStrategy):

- High-level module depends on interface
- Low-level modules implement the interface

Now:
- Easily switch strategies ✔
- No modification needed ✔
- Flexible design ✔

---

## 💡 Key Insight

Depend on abstractions, not concrete implementations.