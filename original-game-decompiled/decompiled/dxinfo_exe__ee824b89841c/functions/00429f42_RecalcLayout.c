
/* ==== CFrameWnd::RecalcLayout @ 00429f42 ==== 
 * signature: void __thiscall RecalcLayout(CFrameWnd * this, int param_1)
 * body: 00429f42-0042a030
 * note: Library Function - Single Match  public: virtual void __thiscall CFrameWnd::RecalcLayout(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CFrameWnd::RecalcLayout(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::RecalcLayout(CFrameWnd *this,int param_1)

{
  CFrameWnd *pCVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  tagRECT local_14;
  
  pCVar1 = this + 0xb0;
  if (*(int *)pCVar1 == 0) {
    *(int *)pCVar1 = 1;
    uVar2 = *(uint *)(this + 0xb8);
    iVar4 = 1;
    if ((uVar2 & 4) == 0) {
      iVar4 = param_1;
    }
    *(uint *)(this + 0xb8) = uVar2 & 0xfffffff3;
    if ((iVar4 != 0) && (*(int **)(this + 0x68) != (int *)0x0)) {
      (**(code **)(**(int **)(this + 0x68) + 0x58))();
    }
    uVar3 = CWnd::GetExStyle((CWnd *)this);
    if ((uVar3 & 0x2000) == 0) {
      CWnd::RepositionBars((CWnd *)this,0,0xffff,0xe900,2,(tagRECT *)(this + 0x58),(tagRECT *)0x0,1)
      ;
    }
    else {
      local_14.left = 0;
      local_14.top = 0;
      local_14.right = 0x7fff;
      local_14.bottom = 0x7fff;
      CWnd::RepositionBars((CWnd *)this,0,0xffff,0xe900,1,&local_14,&local_14,0);
      CWnd::RepositionBars((CWnd *)this,0,0xffff,0xe900,2,(tagRECT *)(this + 0x58),&local_14,1);
      (**(code **)(*(int *)this + 0x68))(&local_14,0);
      CWnd::SetWindowPos((CWnd *)this,(CWnd *)0x0,0,0,local_14.right - local_14.left,
                         local_14.bottom - local_14.top,0x16);
    }
    *(int *)pCVar1 = 0;
  }
  return;
}


