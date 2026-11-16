
/* ==== CDockBar::Insert @ 00427a03 ==== 
 * signature: int __thiscall Insert(CDockBar * this, CControlBar * param_1, CRect param_2, CPoint param_3)
 * body: 00427a03-00427b52
 * note: Library Function - Single Match  protected: int __thiscall CDockBar::Insert(class CControlBar *,class CRect,class CPoint)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CDockBar::Insert(class CControlBar *,class CRect,class CPoint)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDockBar::Insert(CDockBar *this,void *param_1,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  undefined1 local_24 [12];
  int local_18;
  int local_14;
  CControlBar *local_10;
  uint local_c;
  int local_8;
  
  iVar3 = 0;
  local_8 = 0;
  local_14 = 0;
  local_c = (uint)((*(uint *)(this + 100) & 0xa000) != 0);
  iVar2 = 0;
  iVar4 = iVar3;
  if (0 < *(int *)(this + 0x84)) {
    do {
      local_10 = GetDockedControlBar(this,iVar2);
      iVar3 = iVar2;
      if ((local_10 == (CControlBar *)0x0) ||
         (iVar1 = (**(code **)(*(int *)local_10 + 0xd0))(), iVar1 == 0)) {
        iVar1 = local_8;
        local_8 = 0;
        local_14 = (local_14 - DAT_004400bc) + iVar1;
        iVar1 = param_8;
        if (local_c == 0) {
          iVar1 = param_7;
        }
        if (iVar1 < local_14) {
          if (iVar2 == 0) {
            CPtrArray::InsertAt((CPtrArray *)(this + 0x7c),iVar4 + 1,(void *)0x0,1);
          }
          iVar3 = iVar4 + 1;
          goto LAB_00427b23;
        }
      }
      else {
        GetWindowRect(*(HWND *)(local_10 + 0x1c),(LPRECT)local_24);
        ScreenToClient(*(HWND *)(this + 0x1c),(LPPOINT)local_24);
        ScreenToClient(*(HWND *)(this + 0x1c),(LPPOINT)(local_24 + 8));
        if (local_c == 0) {
          iVar1 = (local_24._8_4_ - local_24._0_4_) + -1;
        }
        else {
          iVar1 = local_18 - local_24._4_4_;
        }
        if (local_8 <= iVar1) {
          if (local_c == 0) {
            local_8 = (local_24._8_4_ - local_24._0_4_) + -1;
          }
          else {
            local_8 = local_18 - local_24._4_4_;
          }
        }
        if (local_c == 0) {
          bVar6 = SBORROW4(param_4,local_24._4_4_);
          iVar1 = param_4 - local_24._4_4_;
          bVar5 = param_4 == local_24._4_4_;
        }
        else {
          bVar6 = SBORROW4(param_3,local_24._0_4_);
          iVar1 = param_3 - local_24._0_4_;
          bVar5 = param_3 == local_24._0_4_;
        }
        if (bVar5 || bVar6 != iVar1 < 0) {
          iVar3 = iVar4;
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar3;
    } while (iVar2 < *(int *)(this + 0x84));
  }
  iVar3 = iVar3 + 1;
  CPtrArray::InsertAt((CPtrArray *)(this + 0x7c),iVar3,(void *)0x0,1);
LAB_00427b23:
  CPtrArray::InsertAt((CPtrArray *)(this + 0x7c),iVar3,param_1,1);
  return iVar3;
}


