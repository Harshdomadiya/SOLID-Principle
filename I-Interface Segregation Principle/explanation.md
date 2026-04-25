# Interface Segregation Principle (ISP)

Clients should not be forced to depend on methods they do not use.

---

## ❌ Problem

A single large interface (RideService) forces:

- Rider → to implement driver-related methods
- Driver → to implement rider-related methods

This leads to:
- Empty methods ❌
- Confusing design ❌
- Tight coupling ❌

---

## ✅ Solution

Split interfaces into smaller, role-specific ones:

- RiderInterface → only rider actions
- DriverInterface → only driver actions

Now each class implements only what it needs.

---

## 💡 Key Insight

Prefer **multiple small interfaces** over one large interface.