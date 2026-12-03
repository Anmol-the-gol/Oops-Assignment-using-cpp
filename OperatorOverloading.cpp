public:
Employee(int i, string n) {
id = i;
name = n;
}
friend ostream& operator<<(ostream& out, Employee e) {
out << "Employee ID: " << e.id << endl;
out << "Employee Name: " << e.name;
return out;
}
};
int main() {
Employee e(101, "Rahul");
cout << e;
return 0;
}
