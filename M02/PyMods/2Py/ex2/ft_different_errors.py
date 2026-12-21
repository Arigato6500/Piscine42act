def garden_operations(operation_number) -> None:
    a = 0
    if (operation_number == 0):
        a = int("Hell")
    elif (operation_number == 1):
        a = a/0
    elif (operation_number == 3):
        open("laoas")
    elif (operation_number == 2):
        a = "edad: " + 20


def test_error_types() -> None:
    a = 0
    while (a <= 3):
        try:
            garden_operations(a)
        except (ValueError, TypeError, ZeroDivisionError,
                FileNotFoundError) as error:
            print(f"An {error.__class__.__name__} happend:\n{error}")
        a += 1
