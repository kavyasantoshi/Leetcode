/* Write your PL/SQL query statement below */
select v.customer_id , count(*) as count_no_trans from 
Visits v
LEFT JOIN Transactions t
ON v.visit_id = t.visit_id
WHERE t.transaction_id IS NULL
Group by v.customer_id
order by count_no_trans
