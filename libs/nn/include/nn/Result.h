#ifndef NN_RESULT_H
#define NN_RESULT_H

// nn::Result, the CTR SDK's 32-bit result code. Only what matched code
// needs so far. Bit layout (3dbrew "Error codes"): description 0-9,
// module 10-17, summary 21-26, level 27-31; a failure has the top bit set.

namespace nn {

class Result {
public:
    Result() {}
    Result(unsigned int value) : m_value(value) {}

    bool IsSuccess() const { return (m_value & FAILURE_BIT) == 0; }
    bool IsFailure() const { return (m_value & FAILURE_BIT) != 0; }

    unsigned int GetValue() const { return m_value; }

private:
    // Every failing level (Usage, Permanent, Fatal...) is negative.
    static const unsigned int FAILURE_BIT = 0x80000000;

    unsigned int m_value;
};

}  // namespace nn

#endif
