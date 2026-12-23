# مخطط الطابور الدائري (Circular Queue)

## 1. هيكل البيانات والدوال (Architecture)

```mermaid
classDiagram
    class CircularQueue {
        +int queue[5]
        +int front = -1
        +int rear = -1
        +enqueue(int x)
        +dequeue()
        +display()
    }
```

## 2. مخطط سير عمل دالة الإضافة `enqueue(x)`

```mermaid
flowchart TD
    Start([بداية enqueue]) --> CheckFull{"هل الطابور ممتلئ؟<br>(rear + 1) % 5 == front"}
    CheckFull -- نعم --> PrintFull[طباعة: Queue cannot added] --> End([نهاية])
    CheckFull -- لا --> CheckEmpty{"هل الطابور فارغ؟<br>front == -1 && rear == -1"}
    CheckEmpty -- نعم --> Init[تعيين front = 0 و rear = 0]
    CheckEmpty -- لا --> UpdateRear["تحديث المؤشر:<br>rear = (rear + 1) % 5"]
    Init --> Insert["إضافة العنصر: queue[rear] = x"]
    UpdateRear --> Insert
    Insert --> End
```

## 3. تمثيل العناصر المخزنة في الكود الحالي

```mermaid
flowchart LR
    Index0["Index 0<br>Value: 1 (Front)"] --> Index1["Index 1<br>Value: 2"]
    Index1 --> Index2["Index 2<br>Value: 3"]
    Index2 --> Index3["Index 3<br>Value: 4"]
    Index3 --> Index4["Index 4<br>Value: 5 (Rear)"]
    Index4 -. الدوران الدائري .-> Index0
```
