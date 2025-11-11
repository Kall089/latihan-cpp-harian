student_scores = [150, 142, 185, 120, 171, 184, 149, 24, 59, 68, 199, 78, 65, 89, 120, 141, 121]

total_exam_score = sum(student_scores)

sum = 0
for score in student_scores:
    sum += score

print(total_exam_score)
print(sum)

print(min(student_scores))