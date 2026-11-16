
/* ==== CPoint::CPoint @ 004094a1 ==== 
 * signature: undefined __thiscall CPoint(CPoint * this, tagPOINT param_1)
 * body: 004094a1-004094b2
 * note: Library Function - Single Match  public: __thiscall CPoint::CPoint(struct tagPOINT)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CPoint::CPoint(struct tagPOINT)
   
   Library: Visual Studio 1998 Release */

CPoint * __thiscall CPoint::CPoint(CPoint *this,tagPOINT param_1)

{
  *(LONG *)this = param_1.x;
  *(LONG *)(this + 4) = param_1.y;
  return this;
}


