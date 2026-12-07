# Observer Design Pattern in C++

## 📌 Project Overview

This project demonstrates the **Observer Design Pattern** using a simple YouTube-like Channel Subscription System implemented in C++.

The Observer Pattern is a behavioral design pattern in which one object (Subject) maintains a list of dependent objects (Observers) and automatically notifies them whenever its state changes.

In this project:
- A **Channel** acts as the Subject (Publisher).
- **Subscribers** act as Observers.
- Whenever a new video is uploaded, all subscribed users receive a notification.
- When a subscriber unsubscribes, they no longer receive notifications.

## 🚀 Features

- Subscribe to a channel.
- Unsubscribe from a channel.
- Prevent duplicate subscriptions.
- Automatically notify all subscribers when a new video is uploaded.
- Display the latest uploaded video title.
- Use interfaces and runtime polymorphism.
- Demonstrate loose coupling between publishers and subscribers.

## 🏗️ Project Structure

```text
Observer-Pattern/
│
├── main.cpp
└── README.md
```

## 🧠 Design Pattern Architecture

The project consists of four main components:

### 1. ISubscribe (Observer Interface)
- Defines the `update()` method.
- Implemented by all subscriber classes.

### 2. IChannel (Subject Interface)
Defines three operations:
- `subscribe()` – Adds a subscriber.
- `unsubscribe()` – Removes a subscriber.
- `notifySubscribes()` – Notifies all registered subscribers.

### 3. Channel (Concrete Subject)
- Maintains a list of subscribers.
- Stores the channel name and latest video title.
- Notifies subscribers whenever a new video is uploaded.

### 4. Subscriber (Concrete Observer)
- Stores the subscriber's name.
- Maintains a reference to the channel.
- Implements `update()` to receive video notifications.

## 🔄 How It Works

```text
             Channel (CoderArmy)
                    |
             Upload New Video
                    |
              Notify All
              Subscribers
                    |
          ---------------------
          |                   |
      Subscriber 1        Subscriber 2
        (Varun)              (Uday)
          |                   |
       Notified             Notified
```

**Workflow:**

1. Create a channel named `CoderArmy`.
2. Create subscribers named Varun and Uday.
3. Both subscribers subscribe to the channel.
4. When a new video is uploaded, both subscribers receive notifications.
5. Varun unsubscribes from the channel.
6. When another video is uploaded, only Uday receives the notification.

## 💻 Technologies Used

- **Language:** C++
- **Concepts:** Object-Oriented Programming (OOP)
- **Design Pattern:** Observer Design Pattern
- **STL:** Vector, String, Algorithm
- **Polymorphism:** Runtime Polymorphism
- **Interfaces:** Abstract Classes and Virtual Functions

## ⚙️ How to Run

### Step 1: Clone the Repository

```bash
git clone <your-repository-url>
```

### Step 2: Navigate to the Project Directory

```bash
cd Observer-Pattern
```

### Step 3: Compile the Code

```bash
g++ main.cpp -o observer
```

### Step 4: Run the Program

**Windows:**
```bash
.\observer
```

**Linux / macOS:**
```bash
./observer
```

## 📤 Sample Output

```text
[CoderArmy uploaded "Observer Pattern Tutorial"]

Hey Varun,
Checkout our new Video : Observer Pattern Tutorial

Hey Uday,
Checkout our new Video : Observer Pattern Tutorial

[CoderArmy uploaded "Decorator Pattern Tutorial"]

Hey Uday,
Checkout our new Video : Decorator Pattern Tutorial
```

## 🎯 Key Learning Outcomes

By building this project, you will understand:

- How the Observer Design Pattern works.
- How to implement interfaces using abstract classes in C++.
- How runtime polymorphism works.
- How to establish one-to-many relationships between objects.
- How to use `vector` to manage subscribers dynamically.
- How to achieve loose coupling between objects.

## 🔮 Future Improvements

- Support multiple YouTube channels.
- Allow subscribers to subscribe to multiple channels.
- Add subscriber notification preferences.
- Use smart pointers for safer memory management.
- Add real-time notification functionality.

## 👨‍💻 Author

**Uday Chand Sahu**

C++ | Object-Oriented Programming | Data Structures & Algorithms

---

⭐ If you found this project useful, consider giving it a star!
