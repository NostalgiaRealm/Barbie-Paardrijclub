
/* ==== CWnd::GetExStyle @ 0041aac7 ==== 
 * signature: ulong __thiscall GetExStyle(CWnd * this)
 * body: 0041aac7-0041aae2
 * note: Library Function - Single Match  public: unsigned long __thiscall CWnd::GetExStyle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CWnd::GetExStyle(void)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CWnd::GetExStyle(CWnd *this)

{
  ulong uVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    uVar1 = GetWindowLongA(*(HWND *)(this + 0x1c),-0x10);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0041aadf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0x38) + 0x78))();
  return uVar1;
}


