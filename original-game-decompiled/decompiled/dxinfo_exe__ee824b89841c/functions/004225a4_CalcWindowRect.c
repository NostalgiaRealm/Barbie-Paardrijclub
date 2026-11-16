
/* ==== CScrollView::CalcWindowRect @ 004225a4 ==== 
 * signature: void __thiscall CalcWindowRect(CScrollView * this, tagRECT * param_1, uint param_2)
 * body: 004225a4-0042262f
 * note: Library Function - Single Match  public: virtual void __thiscall CScrollView::CalcWindowRect(struct tagRECT *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CScrollView::CalcWindowRect(struct tagRECT *,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CScrollView::CalcWindowRect(CScrollView *this,tagRECT *param_1,uint param_2)

{
  ulong uVar1;
  uint dwExStyle;
  BOOL bMenu;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 == 1) {
    uVar1 = CWnd::GetExStyle((CWnd *)this);
    AdjustWindowRectEx(param_1,0,0,uVar1);
    if (*(int *)(this + 0x40) != -1) {
      local_c = (*(int *)(this + 0x4c) - param_1->right) + param_1->left;
      local_8 = (*(int *)(this + 0x50) - param_1->bottom) + param_1->top;
      GetScrollBarSizes(this,(CSize *)&local_14);
      if (0 < local_8) {
        param_1->right = param_1->right + local_14;
      }
      if (0 < local_c) {
        param_1->bottom = param_1->bottom + local_10;
      }
    }
  }
  else {
    uVar1 = CWnd::GetExStyle((CWnd *)this);
    dwExStyle = uVar1 & 0xfffffdff;
    bMenu = 0;
    uVar1 = CWnd::GetExStyle((CWnd *)this);
    AdjustWindowRectEx(param_1,uVar1,bMenu,dwExStyle);
  }
  return;
}


