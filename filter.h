#ifndef FILTER_H
#define FILTER_H

#include <vector>
#include <memory>

template<typename T, typename U>
std::vector<T*> filter(const std::vector<std::unique_ptr<U>>& list) {
    std::vector<T*> return_List;
    for (const std::unique_ptr<U>& a: list) {
        if (typeid(*a) == typeid(T)) {
            T* newT = dynamic_cast<T*>(a.get());
            return_List.push_back(newT);
        }
    }
    return return_List;
}

#endif // FILTER_H
