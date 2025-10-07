def bubble_sort(lst):
    """A basic bubble sort algorithm.

    Parameters:
    lis (list): A list to be sorted

    Returns:
    lst list: Sorted list
    """
    length = len(lst)
    for i in range(length - 1):
        for j in range(length - i - 1):
            if lst[j] > lst[j+1]:
                temp = lst[j]
                lst[j] = lst[j+1]
                lst[j+1] = temp
    return lst

if __name__ == "__main__":
    #Demo:
    example = [4, 2, 8, 10, 5, 7]
    sorted = bubble_sort(example)
    print(sorted)