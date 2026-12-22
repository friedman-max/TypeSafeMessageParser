#pragma once

#include "Codec.h"
#include "Crc.h"
#include "Fields.h"
#include "Frame.h"
#include "Ranges.h"
#include "Registry.h"
#include "Serialization.h"
#include "VariableLength.h"

namespace MessageParser
{
    /// Opt-in aliases for integer fields with the default full-width range.
    namespace FieldAliases
    {
        template<std::size_t index>
        using U8 = FieldConfiguration<index, std::uint8_t>;
        template<std::size_t index>
        using I8 = FieldConfiguration<index, std::int8_t>;

        template<std::size_t index>
        using U16BE = FieldConfiguration<index, std::uint16_t>;
        template<std::size_t index>
        using U16LE = FieldConfiguration<index, std::uint16_t, U16BE<index>::range, ByteOrder::LittleEndian>;
        template<std::size_t index>
        using I16BE = FieldConfiguration<index, std::int16_t>;
        template<std::size_t index>
        using I16LE = FieldConfiguration<index, std::int16_t, I16BE<index>::range, ByteOrder::LittleEndian>;

        template<std::size_t index>
        using U32BE = FieldConfiguration<index, std::uint32_t>;
        template<std::size_t index>
        using U32LE = FieldConfiguration<index, std::uint32_t, U32BE<index>::range, ByteOrder::LittleEndian>;
        template<std::size_t index>
        using I32BE = FieldConfiguration<index, std::int32_t>;
        template<std::size_t index>
        using I32LE = FieldConfiguration<index, std::int32_t, I32BE<index>::range, ByteOrder::LittleEndian>;
    }// namespace FieldAliases
} // namespace MessageParser
