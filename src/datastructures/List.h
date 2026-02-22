#ifndef LIST_H
#define LIST_H

namespace datastructures
{

    template <typename T>
    class List
    {
    private:
        T *data;

    public:
        List() : data(nullptr) {}
        ~List()
        {
            delete[] data;
        }
        add(T item)
        {
            // Implementation to add item to the list
        }

        delete (T item)
        {
            // Implementation to delete item from the list
        }

        T get(int index)
        {
            // Implementation to get item at index
        }

        find(T item)
        {
            // Implementation to find item in the list
        }
    }

}
#endif // LIST_H