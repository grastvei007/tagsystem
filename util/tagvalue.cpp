#include "tagvalue.h"

#include <QDateTime>

namespace util::tagvalue
{

QString tagValue_toString(const Value &value)
{
	if(value.is<TagType::eInt>())
	{
		return QString::number(value.get<TagType::eInt>());
	}
	else if(value.is<TagType::eBool>())
	{
		return value.get<TagType::eBool>() ? "True" : "False";
	}
	else if(value.is<TagType::eDouble>())
	{
		return QString::number(value.get<TagType::eDouble>());
	}
	else if(value.is<TagType::eString>())
	{
		return value.get<TagType::eString>();
	}
	else if(value.is<TagType::eTime>())
	{
		return QString::number(value.get<TagType::eTime>());
	}

	Q_UNREACHABLE();
}


} // end namespace
