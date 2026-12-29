-- Last updated: 12/29/2026, 8:22:45 PM
# Write your MySQL query statement below
select empUNI.unique_id, Emp.name from EmployeeUNI empUNI right join Employees Emp on empUNI.id = Emp.id;