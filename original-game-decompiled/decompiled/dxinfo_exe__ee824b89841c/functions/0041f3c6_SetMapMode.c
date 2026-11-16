
/* ==== CDC::SetMapMode @ 0041f3c6 ==== 
 * signature: int __thiscall SetMapMode(CDC * this, int param_1)
 * body: 0041f3c6-0041f401
 * note: Library Function - Single Match  public: virtual int __thiscall CDC::SetMapMode(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDC::SetMapMode(int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDC::SetMapMode(CDC *this,int param_1)

{
  int local_8;
  
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    local_8 = ::SetMapMode(*(HDC *)(this + 4),param_1);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    local_8 = ::SetMapMode(*(HDC *)(this + 8),param_1);
  }
  return local_8;
}


