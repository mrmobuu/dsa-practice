select emp1.name from Employees emp1 inner join Employees emp2 on emp1.manager_id = emp2.employee_id where emp1.manager_id is not NULL and emp1.salary > emp2.salary;
