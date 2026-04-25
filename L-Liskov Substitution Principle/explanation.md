# Liskov Substitution Principle (LSP)

Derived classes must be substitutable for their base classes without breaking expected behavior.

---

## ❌ Problem

Square inherits from Rectangle, but violates expectations:

- Rectangle allows independent width & height
- Square forces both to be equal

This breaks functions that assume rectangle behavior.

---

## ✅ Solution

Do NOT force incorrect inheritance.

Instead:
- Extract common behavior into `Shape`
- Keep Rectangle and Square separate

---

## 💡 Key Insight

Inheritance should model **"is-a" relationship correctly**.

A Square is NOT a proper Rectangle when behavior differs.