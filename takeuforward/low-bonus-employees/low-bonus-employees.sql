select emp.name, bn.bonus from Employee emp left join Bonus bn on emp.empId = bn.empId where bn.bonus < 1000 or bn.bonus < 1000 is null;
