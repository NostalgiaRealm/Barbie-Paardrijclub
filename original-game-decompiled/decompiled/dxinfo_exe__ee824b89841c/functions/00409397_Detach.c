
/* ==== Detach @ 00409397 ==== 
 * signature: int __fastcall Detach(int param_1)
 * body: 00409397-004093c3
 * note: Library Function - Multiple Matches With Same Base Name  public: void * __thiscall CGdiObject::Detach(void)  public: struct HMENU__ * __thiscall CMenu::Detach(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void * __thiscall CGdiObject::Detach(void)
    public: struct HMENU__ * __thiscall CMenu::Detach(void)
   
   Library: Visual Studio 1998 Release */

int __fastcall Detach(int param_1)

{
  int *piVar1;
  int iVar2;
  CHandleMap *this;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = afxMapHMENU(0);
    if (this != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this,(void *)*piVar1);
    }
  }
  *piVar1 = 0;
  return iVar2;
}


