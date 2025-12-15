void replace(const T& x, list<T>& y) {
    for (auto it = begin(); it != end();) {
        if (*it == x) {
            it = erase(it);            
            for (const auto& a : y) {
                insert(it, a);             
            }
        } else {
          ++it;
        }
    }
}
