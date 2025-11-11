import turtle

t = turtle.Turtle()
t.shapesize(1, 1)
s = turtle.Screen()
s.bgcolor("black")

t.fillcolor("blue")
t.begin_fill()
t.speed(2)

t.left(50)
t.forward(240)
t.circle(90, 200)
t.left(-140)
t.circle(90, 200)
t.forward(240)

t.end_fill()

turtle.done()

