select * from Employees as emp left join Salaries as sal on emp.employee_id = sal.employee_id where sal.salary is not Null;
