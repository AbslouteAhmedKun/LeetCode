/* Write your T-SQL query statement below */
DELETE FROM Person
WHERE id IN (
    SELECT p1.id
    FROM Person p1
    WHERE EXISTS (
        SELECT 1
        FROM Person p2
        WHERE p1.email = p2.email
        AND p1.id > p2.id
    )
);
