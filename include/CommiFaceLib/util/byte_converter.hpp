#ifndef BYTE_CONVERTER_HPP
#define BYTE_CONVERTER_HPP

#include <string>
#include <vector>
#include <cstring>
#include <cstdint>


class ByteConverter
{

    public:

        /**
         * @brief Converts the given byte vector into the wanted data type, like `double`, `int`, `float`, etc 
         * 
         * @tparam T The primitive data type you want to be converted from raw bytes 
         * @param v_bytes `const std::vector<uint8_t>&` The byte vector to convert with
         * @return T The primitive data type converted from the bytes
         */
        template <typename T>
        static T from_bytes(const std::vector<uint8_t>& v_bytes);

        /**
         * @brief Converts the given data type into a vector of raw bytes
         * 
         * @tparam T The primitive data type to convert to bytes
         * @param value `T` The value you want converted
         * @return `std::vector<uint8_t>` The resulting byte vector
         */
        template <typename T>
        static std::vector<uint8_t> to_bytes(T value);


}; // class ByteConverter


// Include implementation file for template methods
#include "CommiFaceLib/util/byte_converter.tpp"


#endif // BYTE_CONVERTER_HPP