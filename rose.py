
import turtle

t = turtle.Turtle()
t.speed(0)
turtle.bgcolor("black")

# Draw rose petals
t.color("red")
for i in range(36):
    t.circle(100, 60)
    t.left(120)
    t.circle(100, 60)
    t.left(120)
    t.left(10)

# Draw stem
t.penup()
t.goto(0, -50)
t.setheading(-90)
t.pendown()
t.color("green")
t.pensize(5)
t.forward(200)

# Draw leaves
t.color("green")
t.begin_fill()
t.circle(40, 90)
t.left(90)
t.circle(40, 90)
t.end_fill()

t.hideturtle()
turtle.done()
