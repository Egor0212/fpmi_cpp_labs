



int main() {

    std::vector<int> v;
    for (int item : v) {
        std::cout << item;
    }

    std::vector<int>& v_ref = v;
    sdt::vector<int>::iterator _begin = v.begin();
    auto _end = std::end(v);
    for ( ; /* begin */ != /* end */; ++/* begin */)
    {
        int item = *_begin;
        std::cout << item;
    }

}
