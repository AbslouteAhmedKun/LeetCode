/* Write your T-SQL query statement below */
SELECT Customers.name AS Customers FROM Customers
LEFT JOIN Orders ON Customers.id = orders.customerid
WHERE Orders.id IS NULL;