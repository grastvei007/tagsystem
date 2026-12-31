#ifndef UTIL_TAGVALUE_H
#define UTIL_TAGVALUE_H

#include <tagvalue.h>
#include <optional>

namespace util::tagvalue
{

QString tagValue_toString(const Value &value);

std::optional<Value> toTagValue(const QVariant &variant);

} // end namespace

#endif // TAGVALUE_H
