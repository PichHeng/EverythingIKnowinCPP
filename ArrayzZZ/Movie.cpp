#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

const int ROWS = 10;
const int COLUMNS = 10;
const char OPEN = 'O';
const char BOOKED = 'X';

/* ================= STRUCTS ================= */
struct Movie {
    int id;
    string title;
    string release;
    string format;
    float price;
    string time;
    string category;
    char seats[ROWS][COLUMNS];
};

struct Ticket {
    int movieId;
    string movieTitle;
    char row;
    int seat;
    int hall;
    float price;
    string type; // VIP or Normal
};

/* ================= GLOBAL STORAGE ================= */
vector<Movie> movies;
vector<Ticket> tickets;

/* ================= FUNCTIONS ================= */
void initializeSeats(Movie &movie) {
    for (int i = 0; i < ROWS; i++)
        for (int j = 0; j < COLUMNS; j++)
            movie.seats[i][j] = OPEN;
}

void displaySeats(const Movie &movie) {
    cout << "\n    ";
    for (int j = 1; j <= COLUMNS; j++)
        cout << setw(2) << j;
    cout << endl;

    for (int i = 0; i < ROWS; i++) {
        cout << char('A' + i) << " : ";
        for (int j = 0; j < COLUMNS; j++) {
            cout << movie.seats[i][j] << " ";
        }
        cout << endl;
    }
}

void insertMovie() {
    Movie movie;
    cout << "Enter Movie ID: ";
    cin >> movie.id;

    for (auto &m : movies) {
        if (m.id == movie.id) {
            cout << "Movie ID already exists!\n";
            return;
        }
    }

    cin.ignore();
    cout << "Enter Title: ";
    getline(cin, movie.title);
    cout << "Enter Release Date: ";
    getline(cin, movie.release);
    cout << "Enter Format (2D/3D): ";
    getline(cin, movie.format);
    cout << "Enter Price: ";
    cin >> movie.price;
    cin.ignore();
    cout << "Enter Time: ";
    getline(cin, movie.time);
    cout << "Enter Category: ";
    getline(cin, movie.category);

    initializeSeats(movie);
    movies.push_back(movie);
    cout << "Movie added successfully!\n";
}

void checkMovies() {
    cout << "\nAvailable Movies:\n";
    for (const auto &m : movies) {
        cout << "ID: " << m.id
             << " | " << m.title
             << " | " << m.format
             << " | $" << m.price
             << " | " << m.time << endl;
    }
}

void bookTicket() {
    if (movies.empty()) {
        cout << "No movies available!\n";
        return;
    }

    int movieId;
    cout << "Enter Movie ID to book: ";
    cin >> movieId;

    for (auto &movie : movies) {
        if (movie.id == movieId) {

            displaySeats(movie);

            char rowChar;
            int col;
            cout << "Enter Row (A-J): ";
            cin >> rowChar;
            cout << "Enter Seat (1-10): ";
            cin >> col;

            int row = rowChar - 'A';
            col--;

            if (row < 0 || row >= ROWS || col < 0 || col >= COLUMNS ||
                movie.seats[row][col] == BOOKED) {
                cout << "Seat not available!\n";
                return;
            }

            movie.seats[row][col] = BOOKED;

            Ticket ticket;
            ticket.movieId = movie.id;
            ticket.movieTitle = movie.title;
            ticket.row = rowChar;
            ticket.seat = col + 1;

            cout << "Enter Hall Number: ";
            cin >> ticket.hall;

            cout << "Enter Seat Type (VIP/Normal): ";
            cin >> ticket.type;

            if (ticket.type == "VIP")
                ticket.price = movie.price * 1.5;
            else
                ticket.price = movie.price;

            tickets.push_back(ticket);
            cout << "Ticket booked successfully!\n";
            return;
        }
    }

    cout << "Movie ID not found!\n";
}

void checkTickets() {
    if (tickets.empty()) {
        cout << "No tickets booked!\n";
        return;
    }

    cout << "\nBooked Tickets:\n";
    for (const auto &t : tickets) {
        cout << "Movie: " << t.movieTitle
             << " | Seat: " << t.row << t.seat
             << " | Hall: " << t.hall
             << " | Type: " << t.type
             << " | Price: $" << t.price << endl;
    }
}

/* ================= MAIN ================= */
int main() {
    int choice;
    do {
        cout << "\n===== CINEMA SYSTEM =====\n";
        cout << "1. Insert Movie\n";
        cout << "2. Check & Book Movie\n";
        cout << "3. Check Ticket\n";
        cout << "4. Check Seat\n";
        cout << "5. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        switch (choice) {
        case 1:
            insertMovie();
            break;
        case 2:
            checkMovies();
            bookTicket();
            break;
        case 3:
            checkTickets();
            break;
        case 4:
            if (!movies.empty())
                displaySeats(movies[0]);
            else
                cout << "No movies available!\n";
            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}
