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

std::optional<Value> toTagValue(const QVariant &variant)
{
	switch (variant.metaType().id()) {
		case QMetaType::Double:
			{
				bool ok;
				Value value;
				value.set<TagType::eDouble>(variant.toDouble(&ok));
				if(ok)
					return value;
				break;
			}
		case QMetaType::Int:
			{
				bool ok;
				Value value;
				value.set<TagType::eInt>(variant.toInt(&ok));
				if(ok)
					return value;
				break;
			}
		case QMetaType::Bool:
			{
				Value value;
				value.set<TagType::eBool>(variant.toBool());
				return value;
			}
		case QMetaType::QString:
			{
				Value value;
				value.set<TagType::eString>(variant.toString());
				return value;
			}
		case QMetaType::QDateTime:
			{
				Value value;
				value.set<TagType::eTime>(variant.toDateTime().toMSecsSinceEpoch());
				return value;
			}
		case QMetaType::LongLong:
			{
				Value value;
				value.set<TagType::eTime>(variant.toLongLong());
				return value;
			}
		default:
			break;
	}

	return {};
}


} // end namespace
