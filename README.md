# Client Queue Simulation
This project simulates a client queue system over multiple days, analyzing performance indicators such as wait times, service efficiency, and queue sizes. It is written in C++ and designed for educational or experimental purposes in operations research, queuing theory, or systems simulation.

 # Project Structure
- client.h |	Definition of the Client struct
- functions.h  |  	Core simulation functions (arrival, service time, etc.)
- performances.h  |	Performance metrics calculations
- main.cpp  |	Main program with menu interface
- file_attente.txt |	Output file storing daily queue data

# Client Structure
Each client is represented by the following attributes:

```cpp
struct Client {
    int id;
    double heureArrivee;
    double debutService;
    double finService;
    double tempsService;
    bool servi;
};
```

# Features
  • Simulation of client arrivals and services over multiple days.  
	• Randomized arrival and service times based on user-defined parameters.  
	• Performance metrics:  
		&nbsp;&nbsp;&nbsp;- Average queue size  
		&nbsp;&nbsp;&nbsp;- Maximum queue length  
		&nbsp;&nbsp;&nbsp;- Client throughput  
		&nbsp;&nbsp;&nbsp;- Number of unserved clients  
		&nbsp;&nbsp;&nbsp;- Average response and wait times  
	• Interactive menu for launching simulations, viewing results, and adjusting parameters.  

# How to Use
  1. Compile the project using a C++ compiler: g++ main.cpp -o simulateur  
	2. Run the executable: ./simulateur  
	3. Use the menu to:  
		&nbsp;&nbsp;&nbsp;- Launch simulations  
		&nbsp;&nbsp;&nbsp;- View queue data  
		&nbsp;&nbsp;&nbsp;- Display performance indicators  
		&nbsp;&nbsp;&nbsp;- Modify simulation parameters  

# Parameters
You can customize the simulation by modifying:  
	&nbsp;&nbsp;&nbsp;• lambda: Average arrival rate (clients per minute)  
	&nbsp;&nbsp;&nbsp;• minsrv, maxsrv: Minimum and maximum service durations  
	&nbsp;&nbsp;&nbsp;• heuresOuvertureParJour: Daily operating hours  
These can be updated interactively via the menu.

# Output
Simulation results are saved in file_attente.txt and can be displayed or analyzed through the menu.

# Example Use Case
Simulate 5 days of client activity with:  
	&nbsp;&nbsp;&nbsp;• Arrival rate: 0.5 clients/minute  
	&nbsp;&nbsp;&nbsp;• Service time: 2–5 minutes  
	&nbsp;&nbsp;&nbsp;• Operating hours: 8 hours/day  
Then analyze how queue size and wait times evolve over time.

# Future Improvements
  • Add graphical visualization of queue dynamics.  
	• Export performance metrics to CSV.  
  • Introduce priority queues or multiple servers  

