# تتبع تكوين الطابور الدائري (Step-by-Step)

يوضح هذا المخطط حالة المصفوفة ومؤشري `front` و `rear` بعد تنفيذ كل أمر `enqueue` في دالة `main`:

### 0. الحالة الابتدائية (الطابور فارغ)
`front = -1` | `rear = -1`
```mermaid
flowchart LR
    0["[0]<br>فارغ"] --- 1["[1]<br>فارغ"] --- 2["[2]<br>فارغ"] --- 3["[3]<br>فارغ"] --- 4["[4]<br>فارغ"]
```

---

### 1. بعد تنفيذ `enqueue(1)`
`front = 0` | `rear = 0`
```mermaid
flowchart LR
    0["[0]<br><b>1</b><br>(Front & Rear)"] --> 1["[1]<br>فارغ"] --> 2["[2]<br>فارغ"] --> 3["[3]<br>فارغ"] --> 4["[4]<br>فارغ"]
    style 0 fill:#d4edda,stroke:#28a745,stroke-width:2px
```

---

### 2. بعد تنفيذ `enqueue(2)`
`front = 0` | `rear = 1`
```mermaid
flowchart LR
    0["[0]<br><b>1</b><br>(Front)"] --> 1["[1]<br><b>2</b><br>(Rear)"] --> 2["[2]<br>فارغ"] --> 3["[3]<br>فارغ"] --> 4["[4]<br>فارغ"]
    style 0 fill:#cce5ff,stroke:#004085
    style 1 fill:#d4edda,stroke:#28a745,stroke-width:2px
```

---

### 3. بعد تنفيذ `enqueue(3)`
`front = 0` | `rear = 2`
```mermaid
flowchart LR
    0["[0]<br><b>1</b><br>(Front)"] --> 1["[1]<br><b>2</b>"] --> 2["[2]<br><b>3</b><br>(Rear)"] --> 3["[3]<br>فارغ"] --> 4["[4]<br>فارغ"]
    style 0 fill:#cce5ff,stroke:#004085
    style 1 fill:#cce5ff,stroke:#004085
    style 2 fill:#d4edda,stroke:#28a745,stroke-width:2px
```

---

### 4. بعد تنفيذ `enqueue(4)`
`front = 0` | `rear = 3`
```mermaid
flowchart LR
    0["[0]<br><b>1</b><br>(Front)"] --> 1["[1]<br><b>2</b>"] --> 2["[2]<br><b>3</b>"] --> 3["[3]<br><b>4</b><br>(Rear)"] --> 4["[4]<br>فارغ"]
    style 0 fill:#cce5ff,stroke:#004085
    style 1 fill:#cce5ff,stroke:#004085
    style 2 fill:#cce5ff,stroke:#004085
    style 3 fill:#d4edda,stroke:#28a745,stroke-width:2px
```

---

### 5. بعد تنفيذ `enqueue(5)` (الطابور مكتمل)
`front = 0` | `rear = 4`
```mermaid
flowchart LR
    0["[0]<br><b>1</b><br>(Front)"] --> 1["[1]<br><b>2</b>"] --> 2["[2]<br><b>3</b>"] --> 3["[3]<br><b>4</b>"] --> 4["[4]<br><b>5</b><br>(Rear)"]
    4 -. دوران دائري .-> 0
    style 0 fill:#cce5ff,stroke:#004085
    style 1 fill:#cce5ff,stroke:#004085
    style 2 fill:#cce5ff,stroke:#004085
    style 3 fill:#cce5ff,stroke:#004085
    style 4 fill:#d4edda,stroke:#28a745,stroke-width:2px
```
