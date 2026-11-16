
/* ==== CMiniFrameWnd::OnSysCommand @ 0042b76e ==== 
 * signature: void __thiscall OnSysCommand(CMiniFrameWnd * this, uint param_1, long param_2)
 * body: 0042b76e-0042b7d7
 * note: Library Function - Single Match  public: void __thiscall CMiniFrameWnd::OnSysCommand(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CMiniFrameWnd::OnSysCommand(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

void __thiscall CMiniFrameWnd::OnSysCommand(CMiniFrameWnd *this,uint param_1,long param_2)

{
  SHORT SVar1;
  ulong uVar2;
  int iVar3;
  
  uVar2 = CWnd::GetExStyle((CWnd *)this);
  if (((uVar2 & 0x80000000) != 0) &&
     ((((param_1 & 0xfff0) != 0xf060 ||
       (((SVar1 = GetKeyState(0x73), SVar1 < 0 && (SVar1 = GetKeyState(0x12), SVar1 < 0)) &&
        ((uVar2 & 0x100) != 0)))) &&
      (iVar3 = CWnd::HandleFloatingSysCommand((CWnd *)this,param_1,param_2), iVar3 != 0)))) {
    return;
  }
  CFrameWnd::OnSysCommand((CFrameWnd *)this,param_1,param_2);
  return;
}


