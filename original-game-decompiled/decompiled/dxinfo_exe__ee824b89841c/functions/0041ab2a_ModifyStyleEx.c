
/* ==== CWnd::ModifyStyleEx @ 0041ab2a ==== 
 * signature: int __thiscall ModifyStyleEx(CWnd * this, ulong param_1, ulong param_2, uint param_3)
 * body: 0041ab2a-0041ab54
 * note: Library Function - Single Match  public: int __thiscall CWnd::ModifyStyleEx(unsigned long,unsigned long,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::ModifyStyleEx(unsigned long,unsigned long,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::ModifyStyleEx(CWnd *this,ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    iVar1 = ModifyStyleEx(*(HWND__ **)(this + 0x1c),param_1,param_2,param_3);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x38) + 0x84))();
  }
  return iVar1;
}


