#include <iostream>
#include <typeinfo>

class IntVector {
    int * m_data;
    std::size_t m_size;
    std::size_t m_capacity;
  public:
    IntVector() {
      m_data = nullptr;
      m_size = 0;
      m_capacity = 0;
    }

    explicit IntVector(std::size_t n) 
    {
        m_capacity = n;
        m_data = new int [m_capacity];
        m_size = n;
    
        for (int i {}; i < m_size; ++i)
        {
            m_data[i] = 0;
        } 
    }

    IntVector(std::size_t n, int value) 
    {
       m_capacity = n;
       m_data = new int [m_capacity];
       m_size = n;
       for (int i = 0; i < m_size; ++i)
       {
         m_data[i] = value;
       }
    }

    IntVector(std::initializer_list<int> init) 
    {
        m_data = new int(init.size());
        m_capacity = init.size();
        m_size = init.size();
        int i = 0;
        for (int x : init) {
            m_data[i] = x;
            i++;
        }
    }

    IntVector(const IntVector& oth)
    {
        m_data = new int [oth.m_capacity];
        m_size = oth.m_size;
        m_capacity = oth.m_capacity;
        for (int i {}; i < m_size; ++i)
        {
            m_data[i] = oth.m_data[i];
        }
    }

    IntVector& operator=(const IntVector& rhs) 
    {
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

    IntVector(IntVector&& rhs)
    {
        m_data = rhs.m_data;
        m_size = rhs.m_size;
        m_capacity = rhs.m_capacity;

        rhs.m_data = nullptr;
        rhs.m_size = 0;
        rhs.m_capacity = 0;
    }

    IntVector& operator=(IntVector&& rhs)
    {
        if (this == &rhs) {
            return *this;
        }

        m_data = rhs.m_data;
        m_size = rhs.m_size;
        m_capacity = rhs.m_capacity;

        rhs.m_data = nullptr;
        rhs.m_capacity = 0;
        rhs.m_size = 0;
    }

    ~IntVector () {
        delete [] m_data;
    }

    int& operator[](std::size_t index) 
    {
        if (index > this->m_size) {
            std::cout << "Error";
        }

        return m_data[index];
    }  

    const int& operator[](std::size_t index) const{
        return m_data[index];
    }

    int& at(std::size_t index) {
        if (index > m_size) {
            throw std::out_of_range("Index out of range");
        }

        return m_data[index];
    }

    //ref to first element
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

    const int* data() const {
        return m_data;
    }

    std::size_t size() const noexcept {
        return m_size;
    }

    std::size_t capacity() const noexcept {
        return m_capacity;
    }

     bool empty() const noexcept {
        if (m_size == 0) {
            return true;
        }
        return false;
     }

      void reserve(std::size_t new_cap) {
         if (m_capacity >= new_cap) {
            return;
         }

         int *new_data = new int [new_cap];
         for (int i {}; i < m_size; ++i) {
            new_data[i] = m_data[i];
         }
      }
      
       void shrink_to_fit() {
          if (m_capacity == m_size) {
            return;
          }

          int *new_data = new int [m_size];
          for (int i {}; i < m_size; ++i)
          {
            new_data[i] = m_data[i];
          }

          delete [] m_data;
          m_data = new_data;
          m_capacity = m_size;
       }
       
       //push_back
       void push_back(int value)
       {
          if (m_size == m_capacity) 
          {
             if (m_capacity > 0) {
                m_capacity = m_capacity * 2;
             }
             else if (m_capacity == 0){
                m_capacity++;
             }
             int *m_data1 = new int [m_capacity];
             for (int i = 0; i < m_size; ++i) 
             {
                m_data1[i] = m_data[i];
             }
             m_data1[m_size] = value;
             m_size = m_size + 1;

             delete [] m_data;

             m_data = m_data1;
          }
          else {
             m_data[m_size] = value;
             m_size = m_size + 1;
          }
       }

       //pop_back();
       void pop_back() {
         if (m_size == 0) {
            return;
         }
         else {
            m_size--;
         }
       }
 
       
       void clear() noexcept {
          if (m_size == 0) {
            return;
          }
          else {
            m_size = 0;
          }
       }

       void resize(std::size_t n) 
       {
          if (m_capacity >= n) {
          if (m_size < n) {
             for (int i = m_size; i < n; ++i) 
             {
                m_data[i] = 0;
             }
             m_size = n;
          }
          else if (m_size > n) {
             m_size = n;
          } 
        }
        else {
            int *m_data1 = new int [n];
            for (int i = 0; i < m_size; ++i) 
            {
                m_data1[i] = m_data[i];
            }
            for (int i = m_size; i < n; ++i)
            {
                m_data1[i] = 0;
            }
            m_capacity = n;
            m_size = n;
            delete [] m_data;
            m_data = m_data1;
        }
       }

       void resize(std::size_t n, int value)
       {
         if (m_capacity >= n) {
            if (m_size >= n) {
                m_size = n;
            }
            else {
                for (int i = m_size; i < n; ++i) 
                {
                    m_data[i] = value;
                }
                m_size = n;
            }
         }
         else {
            int *m_data1 = new int [n];
            for (int i = 0; i < m_size; ++i)
            {
                m_data1[i] = m_data[i];
            }
            for (int i = m_size; i < n; ++i)
            {
                m_data1[i] = value;
            } 
            m_capacity = n;
            m_size = n;
            delete [] m_data;
            m_data = m_data1;
         }
       }

       void insert(std::size_t pos, int value) {
          if (pos <= m_size) {
             if (m_capacity == m_size) {
              if (m_capacity != 0) {
                m_capacity *= 2;
              }
              else {
                m_capacity++;
              }
                int *m_data1 = new int [m_capacity];
                for (int i = 0; i < m_size; ++i)
                {
                    m_data1[i] = m_data[i];
                }
                for (int i = m_size; i > pos; --i)
                {
                    m_data1[i] = m_data1[i - 1];
                }
                m_data1[pos] = value;
                delete [] m_data;
                m_data = m_data1;
                m_size++;
             }
             else if (m_capacity > m_size) {
                for (int i = m_size; i > pos; --i)
                {
                    m_data[i] = m_data[i - 1];
                }
                m_data[pos] = value;
                 m_size++;
             }
          }
          else {
            return;
          }
        }

        void erase(std::size_t pos) {
            if (pos >= m_size) {
                return;
            }

            for (int i = pos; i < m_size - 1; ++i)
            {
                m_data[i] = m_data[i + 1];
            }

            m_size -= 1;
        }

        void swap(IntVector& other) noexcept {
            std::swap(m_capacity, other.m_capacity);
            std::swap(m_size, other.m_size);
            std::swap(m_data, other.m_data);
        }

        IntVector& operator=(std::initializer_list<int> init)
        {
            m_size = init.size();
            int i = 0;
            if (m_capacity < m_size)
            {
                m_capacity = m_size;
                int *m_data1 = new int [m_capacity];
                for (int value : init) {
                    m_data1[i] = value;
                    i++;
                }
                delete [] m_data;
                m_data1 = m_data;
            }
            else {
                for (int value : init) {
                    m_data[i] = value;
                    i++;
                }
            }

            return *this;
        }

        IntVector& operator+=(const IntVector& rhs) {
            int a = m_size;
            m_size = m_size + rhs.m_size;
            int j = 0;
            if (m_capacity >= a + rhs.m_size) {
              for (int i = a; i < m_size; ++i)
              {
                m_data[i] = rhs.m_data[j];
                j++;
              }
            }
            else if (m_capacity < a + rhs.m_size) {
                int *m_data1 = new int [a + rhs.m_size];
                for (int i = 0; i < a; ++i)
                {
                    m_data1[i] = m_data[i];
                }
                for (int i = a; i < m_size; ++i)
                {
                    m_data1[i] = rhs.m_data[j];
                    j++;
                }
                delete [] m_data;
                m_data = m_data1;
                m_capacity = m_size;
            }
            return *this;
        }
};

bool operator==(const IntVector& a, const IntVector& b)
{
   if (a.size() != b.size()) {
     return false;
   }

   for (int i = 0; i < a.size(); ++i) {
      if (a[i] != b[i]) {
         return false;
      }
   }

   return true;
}

bool operator!=(const IntVector& a, const IntVector& b)
{
    return !(a == b);
}

//սխալ
bool operator< (const IntVector& a, const IntVector& b)
{
  if (a.size() < b.size()) {
    for (int i = 0; i < a.size(); ++i)
    {
      if (a[i] < b[i]) {
         return true;
      } 
    }
   }
   return false;
}

IntVector operator+(const IntVector& a, const IntVector& b)
{
    IntVector c(a.size() + b.size());
    for (int i = 0; i < a.size(); ++i)
    {
        c[i] = a[i];
    }

    int j = 0;
    for (int i = a.size(); i < a.size() + b.size(); ++i)
    {
        c[i] = b[j];
        j++;
    }
    return c;
}

std::ostream& operator<<(std::ostream& os, const IntVector& v)
{
    for (int i = 0; i < v.size(); ++i)
    {
        os << v[i];
    }

    return os;
}