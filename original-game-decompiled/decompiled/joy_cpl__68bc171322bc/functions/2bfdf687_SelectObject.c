
/* ==== CDC::SelectObject @ 2bfdf687 ==== 
 * signature: CBrush * __thiscall SelectObject(CDC * this, CBrush * param_1)
 * body: 2bfdf687-2bfdf6e0
 * note: Library Function - Single Match  public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CBrush * __thiscall CDC::SelectObject(class CBrush *)
   
   Library: Visual Studio 1998 Release */

CBrush * __thiscall CDC::SelectObject(CDC *this,CBrush *param_1)

{
  HGDIOBJ pvVar1;
  CGdiObject *pCVar2;
  HGDIOBJ local_8;
  
  if (*(HDC *)(this + 8) != *(HDC *)(this + 4)) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CBrush *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 4),pvVar1);
  }
  if (*(HDC *)(this + 8) != (HDC)0x0) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != (CBrush *)0x0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_8 = ::SelectObject(*(HDC *)(this + 8),pvVar1);
  }
  pCVar2 = CGdiObject::FromHandle(local_8);
  return (CBrush *)pCVar2;
}


