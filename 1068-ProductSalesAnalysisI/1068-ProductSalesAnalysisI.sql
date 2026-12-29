-- Last updated: 12/29/2026, 8:31:29 PM
# Write your MySQL query statement below

select p.product_name, s.year, s.price from Sales s join Product p where (s.product_id) = p.product_id;