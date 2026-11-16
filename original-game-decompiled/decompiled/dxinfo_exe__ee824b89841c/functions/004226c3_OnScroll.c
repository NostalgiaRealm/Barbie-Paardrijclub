
/* ==== CScrollView::OnScroll @ 004226c3 ==== 
 * signature: int __thiscall OnScroll(CScrollView * this, uint param_1, uint param_2, int param_3)
 * body: 004226c3-004227b2
 * note: Library Function - Single Match  public: virtual int __thiscall CScrollView::OnScroll(unsigned int,unsigned int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CScrollView::OnScroll(unsigned int,unsigned int,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CScrollView::OnScroll(CScrollView *this,uint param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = CWnd::GetScrollPos((CWnd *)this,0);
  uVar3 = param_1 & 0xff;
  if ((param_1 & 0xff) == 0) {
    uVar5 = uVar2 - *(int *)(this + 0x5c);
  }
  else if (uVar3 == 1) {
    uVar5 = uVar2 + *(int *)(this + 0x5c);
  }
  else if (uVar3 == 2) {
    uVar5 = uVar2 - *(int *)(this + 0x54);
  }
  else if (uVar3 == 3) {
    uVar5 = uVar2 + *(int *)(this + 0x54);
  }
  else {
    uVar5 = param_2;
    if (uVar3 != 5) {
      if (uVar3 == 6) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar2;
        if (uVar3 == 7) {
          uVar5 = 0x7fffffff;
        }
      }
    }
  }
  uVar3 = CWnd::GetScrollPos((CWnd *)this,1);
  uVar1 = (ushort)param_1 >> 8;
  if (uVar1 == 0) {
    param_2 = uVar3 - *(int *)(this + 0x60);
  }
  else if (uVar1 == 1) {
    param_2 = uVar3 + *(int *)(this + 0x60);
  }
  else if (uVar1 == 2) {
    param_2 = uVar3 - *(int *)(this + 0x58);
  }
  else if (uVar1 == 3) {
    param_2 = uVar3 + *(int *)(this + 0x58);
  }
  else if (uVar1 != 5) {
    if (uVar1 == 6) {
      param_2 = 0;
    }
    else {
      param_2 = uVar3;
      if (uVar1 == 7) {
        param_2 = 0x7fffffff;
      }
    }
  }
  iVar4 = (**(code **)(*(int *)this + 200))(uVar5 - uVar2,param_2 - uVar3,param_3);
  if ((iVar4 != 0) && (param_3 != 0)) {
    UpdateWindow(*(HWND *)(this + 0x1c));
  }
  return iVar4;
}


