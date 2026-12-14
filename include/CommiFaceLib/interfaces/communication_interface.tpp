#include "CommiFaceLib/interfaces/communication_interface.hpp"


using namespace status_utils;
using namespace std;


template <typename T>
StatusCode CommunicationInterface::write_data(uint8_t reg, T value, bool acknowledge, int timeout_ms)
{
    // The raw data to send
    vector<uint8_t> data = ByteConverter::to_bytes<T>(value);

    return write_packet(reg, data, acknowledge, timeout_ms);

} // end of "write_data(uint8_t, T)"


template<typename T>
StatusedValue<T> CommunicationInterface::request_data(uint8_t reg, int timeout_ms)
{
    int num_bytes = sizeof(T);

    auto request_status = request(reg, num_bytes, timeout_ms);

    // If the request isn't OK then return the status code
    if(!request_status.is_OK())
        return StatusedValue<T>(T(), request_status.status);

    T requested_data = ByteConverter::from_bytes<T>(request_status.value);

    return StatusedValue<T>(requested_data, request_status.status);

} // end of "request_data(uint8_t, int)"