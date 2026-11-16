
/* ==== CString::TrimRight @ 00415850 ==== 
 * signature: void __thiscall TrimRight(CString * this)
 * body: 00415850-0041589e
 * note: Library Function - Single Match  public: void __thiscall CString::TrimRight(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CString::TrimRight(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::TrimRight(CString *this)

{
  uchar uVar1;
  int iVar2;
  uchar *_Ptr;
  uchar *puVar3;
  
  puVar3 = (uchar *)0x0;
  CopyBeforeWrite(this);
  _Ptr = *(uchar **)this;
  uVar1 = *_Ptr;
  while (uVar1 != '\0') {
    iVar2 = __ismbcspace((int)(char)*_Ptr);
    if (iVar2 == 0) {
      puVar3 = (uchar *)0x0;
    }
    else if (puVar3 == (uchar *)0x0) {
      puVar3 = _Ptr;
    }
    _Ptr = __mbsinc(_Ptr);
    uVar1 = *_Ptr;
  }
  if (puVar3 != (uchar *)0x0) {
    *puVar3 = '\0';
    *(int *)(*(int *)this + -8) = (int)puVar3 - *(int *)this;
  }
  return;
}


