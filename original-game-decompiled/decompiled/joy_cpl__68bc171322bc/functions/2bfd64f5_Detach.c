
/* ==== Detach @ 2bfd64f5 ==== 
 * signature: int __fastcall Detach(int param_1)
 * body: 2bfd64f5-2bfd6521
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
  CMapPtrToPtr *this;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  *piVar1 = 0;
  return iVar2;
}


