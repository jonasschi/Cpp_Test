#ifndef COM_CANMSG_H
#define COM_CANMSG_H

#include <cstdint>
#include <array>
#include <string>

namespace com {

class CanMsg {
public:
    static constexpr size_t MAX_DATA_LEN = 8;

    CanMsg() noexcept;
    CanMsg(uint32_t id, const uint8_t *data, uint8_t length) noexcept;

    uint32_t getId() const noexcept;
    void setId(uint32_t id) noexcept;

    uint8_t getLength() const noexcept;
    const uint8_t *getData() const noexcept;
    void setData(const uint8_t *data, uint8_t length) noexcept;

    std::string toString() const;

private:
    uint32_t m_id;
    std::array<uint8_t, MAX_DATA_LEN> m_data;
    uint8_t m_length;
};

} // namespace com

#endif // COM_CANMSG_H
