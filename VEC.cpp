#include <iostream>
#include <vector>

class IntVector {
  private:
    int* m_data;
    int m_capasity;
    int m_size;
  public:
    IntVector() {
        m_data = nullptr;
        m_capasity = 0;
        m_size = 0;
    }

    IntVector(std::size_t n) {
        m_capasity = n;
        m_data = new int [m_capasity];
        m_size = n;
        for (int i = 0; i < m_size; ++i)
        {
            m_data[i] = 0;
        }
    }

    IntVector(std::size_t n, int value) {
        m_capasity = n;
        m_data = new int [m_capasity];
        m_size = n;
        for (int i = 0; i < m_size; ++i)
        {
            m_data[i] = value;
        }
    }

    IntVector(std::initializer_list<int> init) {
        m_capasity = init.size();
        m_data = new int[m_capasity];
        m_size = init.size();
        int i = 0;
        for (int x :init) {
            m_data[i] = x;
            i++;
        }
    }

    IntVector(const IntVector& oth) {
        m_capasity = oth.m_capasity;
        m_data = new int [m_capasity];
        m_size = oth.m_size;
        for (int i = 0; i < m_size; ++i) 
        {
            m_data[i] = oth.m_data[i];
        }
    }

    IntVector& operator=(const IntVector& oth) 
    {
        if (this == &oth) {
            return *this;
        }

        m_capasity = oth.m_capasity;
        m_data = new int [m_capasity];
        m_size = oth.m_size;
        for (int i = 0; i < m_size; ++i) 
        {
            m_data[i] = oth.m_data[i];
        }
    }

    IntVector(IntVector&& oth) {
        m_capasity = oth.m_capasity;
        m_data = new int [m_capasity];
        m_size = oth.m_size;

        oth.m_capasity = 0;
        oth.m_data = nullptr;
        oth.m_size = 0;
     }

     IntVector& operator=(IntVector&& oth) {
        if (this == &oth) {
            return *this;
        }

        m_capasity = oth.m_capasity;
        m_data = new int [m_capasity];
        m_size = oth.m_size;

        oth.m_capasity = 0;
        oth.m_data = nullptr;
        oth.m_size = 0;
     }

     ~IntVector() {
        delete[] m_data;
     }
    
    int& operator[](std::size_t index) {
        if (index >= m_size) {
            std::cout << "Error";
        }
        
        return m_data[index];
    }

    const int& operator[](std::size_t index) const {
        return m_data[index];
    }

    int& at(std::size_t index) 
    {
        if (index >= m_size) {
            std::cout << "Error" << std::endl;
        }

        return m_data[index];
    }

    const int& at(std::size_t index) const {
         if (index >= m_size) {
            std::cout << "Error" << std::endl;
        }

        return m_data[index];
    }

    int& front() {
        return m_data[0];
    }

    const int& front() const {
        return m_data[0];
    }

    int& back() {
        return m_data[m_size - 1];
    }

    const int& back() const {
        return m_data[m_size - 1];
    }

    int* data() {
        return m_data;
    }

    std::size_t size() const noexcept {
        return m_size;
    }

    std::size_t capacity() const noexcept {
        return m_capasity;
    }

    bool empty() const noexcept {
        if (m_size == 0) {
            return true;
        }

        return false;
    }

    void reserve(std::size_t new_cap) {
        if (new_cap <= m_capasity) {
            return;
        }

        int* new_data = new int [new_cap];
        for (int i = 0; i < m_size; ++i) 
        {
            new_data[i] = m_data[i];
        }

        delete m_data;
        m_data = new_data;
        m_capasity = new_cap;
    }

    void shrink_to_fit() {
        if (m_size == m_capasity) {
            return;
        }

        int* new_data = new int [m_size];
        for (int i = 0; i < m_size; ++i)
        {
            new_data[i] = m_data[i];
        }

        delete[] m_data;
        m_data = new_data;
        m_capasity = m_size;
    }

    void push_back(int value) {
        if (m_size == m_capasity) {
          m_capasity *= 2;
          int* tmp = new int [m_capasity];
          for (int i = 0; i < m_size; ++i) {
             tmp[i] = m_data[i]; 
          }
          
          delete[] m_data;
          m_data = tmp;
        }

        m_data[m_size] = value;
        m_size++;
    }

    void pop_back() {
        m_size = m_size - 1;
        int* m_data1 = new int [m_capasity];
        for (int i = 0; i < m_size; ++i) 
        {
            m_data1[i] = m_data[i];
        }

        delete[] m_data;
        m_data = m_data1;
    }

    void pop_back() {
        if (m_size == 0) {
            return;
        }

        m_size--;
    }

    void resize(std::size_t n) {
        if (n > m_size) {
            for (int i = m_size; i < n; ++i)
            {
                m_data[i] = 0;
            }
            m_size = n;
        }
        else if (n < m_size) {
            m_size = n;
        }
    }

    void resize(int value, std::size_t n)
    {
        if (m_size > n) {
            m_size = n;
        }
        else if (n > m_size) {
            for (int i = m_size; i < n; ++i)
            {
                m_data[i] = value;
            }

            m_size = n;
        }
    }

    void 
};



