# OOP In Club Management
---
Today we practice OOP (Object Orient Programing), focusing on override and polymorphism.
The Parent class is Employee becuase it is what they all have in common and for each Child class we want to calculate the salary base on what the question asked us. 

### Employee 
| Properties | Argument | Description |
|----------|---------|-----------------|
name   |string   |for adressing each employee|
|salary|int|recieving money by each employee|

### Coach : public Employee

| Properties | Argument | Description |
|----------|---------|-----------------|
experience | int | years of coaching|

| Method | Description |
|---------| ------ |
calcSalary() | each year of coaching experience adds 1% to his salary. Salary = (salary*(100+experience))/100.

### Chairman : public Employee


| Properties | Argument | Description |
|----------|---------|-----------------|
rank | int | rank of each Chairman


| Method | Description |
|---------| ------ |
calcSalary() | from rank 1 = 40% each rank decrease 10% from that 40%, we have 4 rank for Chairmans. salary = (salary*(100+(50-rank*10)))/100.



### Player : public Employee


| Properties | Argument | Description |
|----------|---------|-----------------|
age | int | contains the age of the player

| Method | Description |
|---------| ------ |
calcSalary() | If the player is under 30, 10% for the difference of his age and 30. But if he is over 30, 5% reduction for the difference of his age and 30. salary under 30 = (salary*(100+(30-age)*10))/100. salary over 30 = (salary * (100-(age-30)*5))/100.


### Staff : public Employee


| Properties | Argument | Description |
|----------|---------|-----------------|
working hours | int | contains the hours of working in each day

| Method | Description |
|---------| ------ |
calcSalary() | A set number for each hour times how many hours they work times 52 which is how many weeks we have in a year. salary = salary * workingHours*52.
