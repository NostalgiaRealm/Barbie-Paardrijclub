
/* ==== CPoint::CPoint @ 00409196 ==== 
 * signature: undefined __thiscall CPoint(CPoint * this, ulong param_1)
 * body: 00409196-004091ae
 * note: Library Function - Single Match  public: __thiscall CPoint::CPoint(unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CPoint::CPoint(unsigned long)
   
   Library: Visual Studio 1998 Release */

CPoint * __thiscall CPoint::CPoint(CPoint *this,ulong param_1)

{
  *(int *)this = (int)(short)param_1;
  *(int *)(this + 4) = (int)(short)(param_1 >> 0x10);
  return this;
}


