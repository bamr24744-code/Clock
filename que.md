# شرح بصري: تكوين الطابور الدائري عقدة بعقدة (Node by Node)

يوضح هذا الشرح كيف يتم بناء العقد وربطها في الذاكرة خطوة بخطوة مع تنفيذ كل سطر في دالة `main()`.

---

### البداية: تعريف المؤشرات (الطابور فارغ)
**سطر الكود المنفذ:**
```c
int front = -1;
int rear = -1;
```
**الشكل البصري في الذاكرة:**
لا توجد أي عقد بعد، والمؤشران يشيران إلى العدم (`NULL` / `-1`).
```mermaid
flowchart LR
    Front([front = -1]) -.-> Empty[لا توجد عقد]
    Rear([rear = -1]) -.-> Empty
```

---

### الخطوة 1: إنشاء وربط العقدة الأولى
**سطر الكود المنفذ:**
```c
enqueue(1);
```
**ما يحدث:** يتم حجز أول عقدة بالبيانات `1`، ولأن الطابور كان فارغاً، يشير كل من `front` و `rear` إلى هذه العقدة.

**الشكل البصري:**
```mermaid
flowchart LR
    Front([front]) --> Node0["<b>Node [0]</b><br>Data: 1"]
    Rear([rear]) --> Node0
    style Node0 fill:#d4edda,stroke:#28a745,stroke-width:2px
```

---

### الخطوة 2: إنشاء العقدة الثانية وربطها بالأولى
**سطر الكود المنفذ:**
```c
enqueue(2);
```
**ما يحدث:** يتم إنشاء عقدة جديدة بالبيانات `2`، ثم يتحرك مؤشر النهاية `rear` ليشير إليها، بينما يبقى `front` ثابتاً عند البداية.

**الشكل البصري:**
```mermaid
flowchart LR
    Front([front]) --> Node0["<b>Node [0]</b><br>Data: 1"]
    Node0 --> Node1["<b>Node [1]</b><br>Data: 2"]
    Rear([rear]) --> Node1
    style Node0 fill:#cce5ff,stroke:#004085
    style Node1 fill:#d4edda,stroke:#28a745,stroke-width:2px
```

---

### الخطوة 3: إضافة العقدة الثالثة للسلسلة
**سطر الكود المنفذ:**
```c
enqueue(3);
```
**ما يحدث:** تُضاف العقدة `3` بعد العقدة `2`، ويتقدم مؤشر `rear` خطوة للأمام ليقف عندها.

**الشكل البصري:**
```mermaid
flowchart LR
    Front([front]) --> Node0["<b>Node [0]</b><br>Data: 1"]
    Node0 --> Node1["<b>Node [1]</b><br>Data: 2"]
    Node1 --> Node2["<b>Node [2]</b><br>Data: 3"]
    Rear([rear]) --> Node2
    style Node0 fill:#cce5ff,stroke:#004085
    style Node1 fill:#cce5ff,stroke:#004085
    style Node2 fill:#d4edda,stroke:#28a745,stroke-width:2px
```

---

### الخطوة 4: إضافة العقدة الرابعة
**سطر الكود المنفذ:**
```c
enqueue(4);
```
**ما يحدث:** تُربط العقدة `4` بنهاية السلسلة، وينتقل مؤشر `rear` إليها.

**الشكل البصري:**
```mermaid
flowchart LR
    Front([front]) --> Node0["<b>Node [0]</b><br>Data: 1"]
    Node0 --> Node1["<b>Node [1]</b><br>Data: 2"]
    Node1 --> Node2["<b>Node [2]</b><br>Data: 3"]
    Node2 --> Node3["<b>Node [3]</b><br>Data: 4"]
    Rear([rear]) --> Node3
    style Node0 fill:#cce5ff,stroke:#004085
    style Node1 fill:#cce5ff,stroke:#004085
    style Node2 fill:#cce5ff,stroke:#004085
    style Node3 fill:#d4edda,stroke:#28a745,stroke-width:2px
```

---

### الخطوة 5: إضافة العقدة الخامسة وإغلاق الحلقة الدائرية
**سطر الكود المنفذ:**
```c
enqueue(5);
```
**ما يحدث:** تُضاف العقدة الأخيرة `5` عند النهاية `rear`. الآن امتلأت السعة القصوى (`N = 5`)، وأصبح المسار التالي بعد `rear` يعود دائرياً إلى `front`.

**الشكل البصري:**
```mermaid
flowchart LR
    Front([front]) --> Node0["<b>Node [0]</b><br>Data: 1"]
    Node0 --> Node1["<b>Node [1]</b><br>Data: 2"]
    Node1 --> Node2["<b>Node [2]</b><br>Data: 3"]
    Node2 --> Node3["<b>Node [3]</b><br>Data: 4"]
    Node3 --> Node4["<b>Node [4]</b><br>Data: 5"]
    Rear([rear]) --> Node4
    Node4 -. مسار دائري .-> Node0
    style Node0 fill:#cce5ff,stroke:#004085
    style Node1 fill:#cce5ff,stroke:#004085
    style Node2 fill:#cce5ff,stroke:#004085
    style Node3 fill:#cce5ff,stroke:#004085
    style Node4 fill:#d4edda,stroke:#28a745,stroke-width:2px
```
