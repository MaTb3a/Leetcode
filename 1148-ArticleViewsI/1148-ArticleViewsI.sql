-- Last updated: 12/29/2026, 8:29:51 PM
# Write your MySQL query statement below
select distinct(author_id) as id from Views where author_id = viewer_id order by author_id;