#include <iostream>
#include <typeinfo>

class IntVector {
    int* m_data;
    std::size_t m_size;
    std::size_t m_capacity;

    public:
      IntVector() {
        m_data = nullptr;
        m_size = 0;
        m_capacity = 0;
      };
      explicit IntVector(std::size_t n) {
        m_capacity = n;
        m_data = new int [m_capacity];
        m_size = n; 
        for (int i = 0; i < m_size; ++i) {
            m_data[i] = 0;
         }
      }

      IntVector(std::size_t n, int value) {
        m_capacity = n;
        m_data = new int [m_capacity];
        m_size = n; 
        for (int i {}; i < n; ++i) 
        {
            m_data[i] = value;
        }
      }

      IntVector(std::initializer_list<int> init) {
        m_data = new int (init.size());
        m_size = init.size();
        m_capacity = init.size();
        int i = 0;
        for (int x : init) {
           m_data[i] = x;
           i++;
        }
      }

      IntVector(const IntVector& oth) {
        m_data = new int [oth.m_capacity];
        m_size = oth.m_size;
        m_capacity = oth.m_capacity;
        for (int i {}; i < m_size; ++i)
        {
            m_data[i] = oth.m_data[i];
        }
      }

      IntVector& operator=(const IntVector& rhs) {
        if (this == &rhs) {
            return *this;
        }
        
        delete [] m_data;

        m_data = new int [rhs.m_capacity];
        m_size = rhs.m_size;
        m_capacity = rhs.m_capacity;
        for (int i {}; i < m_size; ++i)
        {
            m_data[i] = rhs.m_data[i];
        }
      }

      IntVector(IntVector&& oth) {
        m_data = oth.m_data;
        m_capacity = oth.m_capacity;
        m_size = oth.m_size;

        oth.m_data = nullptr;
        oth.m_capacity = 0;
        oth.m_size = 0; 
      }

      IntVector& operator=(IntVector&& oth) {
        if (this == &oth) {
            return *this;
        }

        m_data = oth.m_data;
        m_capacity = oth.m_capacity;
        m_size = oth.m_size;

        oth.m_data = nullptr;
        oth.m_capacity = 0;
        oth.m_size = 0; 
      }
};