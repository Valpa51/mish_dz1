#ifndef OPAQUEPOINTER_EXPORT_H
#define OPAQUEPOINTER_EXPORT_H

#ifdef _WIN32
#ifdef GEOMETRY_LIB_EXPORTS
#define GEOMETRY_API __declspec(dllexport)
#else
#define GEOMETRY_API __declspec(dllimport)
#endif
#else
#define GEOMETRY_API
#endif


#endif
