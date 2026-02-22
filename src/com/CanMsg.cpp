#include "CanMsg.h"
#include <algorithm>
#include <sstream>
#include <iomanip>

namespace com {

CanMsg::CanMsg() noexcept
    : m_id(0), m_data{}, m_length(0)
{
}

CanMsg::CanMsg(uint32_t id, const uint8_t *data, uint8_t length) noexcept
    : m_id(id), m_data{}, m_length(0)
{
    setData(data, length);
}

uint32_t CanMsg::getId() const noexcept
{
    return m_id;
}

void CanMsg::setId(uint32_t id) noexcept
{
    m_id = id;
}

uint8_t CanMsg::getLength() const noexcept
{
    return m_length;
}

const uint8_t *CanMsg::getData() const noexcept
{
    return m_data.data();
}

void CanMsg::setData(const uint8_t *data, uint8_t length) noexcept
{
    if (length > MAX_DATA_LEN) {
        length = MAX_DATA_LEN;
    }
    m_length = length;
    if (data) {
        std::copy(data, data + m_length, m_data.begin());
    }
}

std::string CanMsg::toString() const
{
    std::ostringstream oss;
    oss << "ID: 0x" << std::hex << m_id << std::dec
        << " L=" << static_cast<int>(m_length) << " Data=[";
    for (uint8_t i = 0; i < m_length; ++i) {
        if (i) oss << ' ';
        oss << std::hex << std::setw(2) << std::setfill('0')
            << static_cast<int>(m_data[i]);
    }
    oss << std::dec << "]";
    return oss.str();
}

} // namespace com
