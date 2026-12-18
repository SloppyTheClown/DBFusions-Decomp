// Matches on armcc 5.04 only, not on 4.1 b1454.
// 0x40877C: grow a bounding box to include a point.
typedef struct Vector3_40877c { float x, y, z; } Vector3_40877c;
typedef struct Bounds_40877c { Vector3_40877c min; Vector3_40877c max; } Bounds_40877c;

extern "C" void FUN_0040877c(Bounds_40877c* bounds, const Vector3_40877c* point)
{
    bounds->min.x = bounds->min.x < point->x ? bounds->min.x : point->x;
    bounds->min.y = bounds->min.y < point->y ? bounds->min.y : point->y;
    bounds->min.z = bounds->min.z < point->z ? bounds->min.z : point->z;
    bounds->max.x = bounds->max.x > point->x ? bounds->max.x : point->x;
    bounds->max.y = bounds->max.y > point->y ? bounds->max.y : point->y;
    bounds->max.z = bounds->max.z > point->z ? bounds->max.z : point->z;
}
