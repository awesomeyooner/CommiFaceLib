#include "CommiFaceLib/util/byte_converter.hpp"


using namespace std;


template <typename T>
T ByteConverter::from_bytes(const vector<uint8_t>& v_bytes)
{
    // If already bytes
    // Then just return a copy
    if constexpr (std::is_same_v<T, vector<uint8_t>>)
        return std::vector(v_bytes.begin(), v_bytes.end());
    else if constexpr (std::is_same_v<T, string>)
        return string(v_bytes.begin(), v_bytes.end());

    // Check if v_bytes has the same bytes needed to convert T
    if(v_bytes.size() != sizeof(T))
        return T();

    T value;

    memcpy(&value, v_bytes.data(), sizeof(T));

    return value;
        
} // end of "from_bytes(const vector<uint8_t>&)"


template <typename T>
vector<uint8_t> ByteConverter::to_bytes(T value)
{
    // If already bytes
    // Then just return the vector again since it's already bytes
    if constexpr (std::is_same_v<T, vector<uint8_t>>)
        return value;
    else if constexpr (std::is_same_v<T, string>)
        return vector<uint8_t>(value.begin(), value.end());

    vector<uint8_t> bytes(sizeof(T));

    memcpy(bytes.data(), &value, sizeof(T));

    // Return the vector
    return bytes;

} // end of "to_bytes(T)"