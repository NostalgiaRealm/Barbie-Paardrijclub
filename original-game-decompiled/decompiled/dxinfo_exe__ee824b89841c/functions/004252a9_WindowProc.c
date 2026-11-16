
/* ==== CControlBar::WindowProc @ 004252a9 ==== 
 * signature: long __thiscall WindowProc(CControlBar * this, uint param_1, uint param_2, long param_3)
 * body: 004252a9-00425330
 * note: Library Function - Single Match  public: virtual long __thiscall CControlBar::WindowProc(unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual long __thiscall CControlBar::WindowProc(unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CControlBar::WindowProc(CControlBar *this,uint param_1,uint param_2,long param_3)

{
  int iVar1;
  HWND__ *pHVar2;
  CWnd *pCVar3;
  long local_8;
  
  if ((param_1 < 0x2b) ||
     ((((0x2f < param_1 && (param_1 != 0x39)) && (param_1 != 0x4e)) && (param_1 != 0x111)))) {
    local_8 = CWnd::WindowProc((CWnd *)this,param_1,param_2,param_3);
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0xa4))(param_1,param_2,param_3,&local_8);
    if (iVar1 == 0) {
      pHVar2 = *(HWND__ **)(this + 0x20);
      if (pHVar2 == (HWND__ *)0x0) {
        pHVar2 = GetParent(*(HWND *)(this + 0x1c));
      }
      pCVar3 = CWnd::FromHandle(pHVar2);
      local_8 = SendMessageA(*(HWND *)(pCVar3 + 0x1c),param_1,param_2,param_3);
    }
  }
  return local_8;
}


