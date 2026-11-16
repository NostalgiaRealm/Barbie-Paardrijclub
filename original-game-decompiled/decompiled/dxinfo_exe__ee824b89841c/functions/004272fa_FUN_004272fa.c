
/* ==== FUN_004272fa @ 004272fa ==== 
 * signature: int * __thiscall FUN_004272fa(void * this, int * param_1, int param_2, int param_3)
 * body: 004272fa-00427818
 */

int * __thiscall FUN_004272fa(void *this,int *param_1,int param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  BOOL BVar3;
  CFrameWnd *pCVar4;
  int iVar5;
  int iVar6;
  RECT *lprc;
  HDWP local_a8 [8];
  tagRECT local_88;
  undefined1 local_78 [16];
  CWnd *local_68;
  int local_64;
  int local_60;
  CWnd *local_5c;
  int local_58;
  tagRECT local_54;
  CWnd *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  tagRECT local_30;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  CControlBar *local_c;
  CWnd *local_8;
  
  local_8 = this;
  CControlBar::CalcFixedLayout(this,(int)&local_38,param_2);
  lprc = (RECT *)(local_8 + 0x94);
  BVar3 = IsRectEmpty(lprc);
  if (BVar3 == 0) {
    local_10 = *(int *)(local_8 + 0x9c) - lprc->left;
    local_3c = *(int *)(local_8 + 0xa0) - *(int *)(local_8 + 0x98);
  }
  else {
    pCVar4 = CWnd::GetParentFrame(local_8);
    GetClientRect(*(HWND *)(pCVar4 + 0x1c),&local_54);
    local_10 = local_54.right - local_54.left;
    local_3c = local_54.bottom - local_54.top;
  }
  local_44 = local_8 + 0x90;
  local_a8[0] = (HDWP)0x0;
  local_40 = local_10;
  if (*(int *)local_44 == 0) {
    local_a8[0] = BeginDeferWindowPos(*(int *)(local_8 + 0x84));
  }
  local_1c = -DAT_004400b8;
  local_68 = local_8 + 0x84;
  local_20 = 0;
  local_14 = 0;
  local_54.bottom = 0;
  local_18 = -DAT_004400bc;
  if (0 < *(int *)local_68) {
    local_5c = local_8 + 0x80;
    do {
      local_c = CDockBar::GetDockedControlBar((CDockBar *)local_8,local_54.bottom);
      local_58 = *(int *)(*(int *)local_5c + local_54.bottom * 4);
      if (local_c == (CControlBar *)0x0) {
LAB_00427701:
        if ((local_58 == 0) && (local_20 != 0)) {
          if (param_3 == 0) {
            local_1c = local_1c + (local_20 - DAT_004400b8);
            if (local_38 <= local_1c) {
              local_38 = local_1c;
            }
            if (local_34 <= local_18) {
              local_34 = local_18;
            }
            local_18 = -DAT_004400bc;
          }
          else {
            local_18 = local_18 + (local_20 - DAT_004400bc);
            if (local_38 <= local_1c) {
              local_38 = local_1c;
            }
            if (local_34 <= local_18) {
              local_34 = local_18;
            }
            local_1c = -DAT_004400b8;
          }
          local_20 = 0;
        }
      }
      else {
        iVar6 = *(int *)local_c;
        iVar5 = (**(code **)(iVar6 + 0xd0))();
        if (iVar5 == 0) {
LAB_004276e5:
          if (local_14 == 0) {
            (**(code **)(*(int *)local_c + 0xd4))(local_a8);
          }
        }
        else {
          uVar1 = *(uint *)(local_c + 100);
          if (((uVar1 & 4) == 0) || ((uVar1 & 1) == 0)) {
            cVar2 = (-((uVar1 & 0xa000) == 0) & 6U) + 10;
          }
          else {
            cVar2 = '\x06';
          }
          (**(code **)(iVar6 + 0xc4))(&local_64,0xffffffff,cVar2);
          local_30.right = local_64 + local_1c;
          local_30.left = local_1c;
          local_30.bottom = local_60 + local_18;
          local_30.top = local_18;
          GetWindowRect(*(HWND *)(local_c + 0x1c),(LPRECT)local_78);
          ScreenToClient(*(HWND *)(local_8 + 0x1c),(LPPOINT)local_78);
          ScreenToClient(*(HWND *)(local_8 + 0x1c),(LPPOINT)(local_78 + 8));
          if (param_3 == 0) {
            if ((local_30.top < (int)local_78._4_4_) && (*(int *)(local_8 + 0x78) == 0)) {
              OffsetRect(&local_30,0,local_78._4_4_ - local_30.top);
            }
            if ((local_3c < local_30.bottom) && (*(int *)(local_8 + 0x78) == 0)) {
              iVar6 = (local_3c - local_30.bottom) + local_30.top + DAT_004400bc;
              if (iVar6 <= local_18) {
                iVar6 = local_18;
              }
              OffsetRect(&local_30,0,iVar6 - local_30.top);
            }
            if (local_14 == 0) {
              if (((local_3c - DAT_004400bc <= local_30.top) && (0 < local_54.bottom)) &&
                 (*(int *)(*(int *)local_5c + -4 + local_54.bottom * 4) != 0)) {
                CPtrArray::InsertAt((CPtrArray *)(local_8 + 0x7c),local_54.bottom,(void *)0x0,1);
                local_c = (CControlBar *)0x0;
                local_58 = 0;
                local_14 = 1;
              }
            }
            else {
              local_14 = 0;
              OffsetRect(&local_30,0,-(local_30.top + DAT_004400bc));
            }
            if (local_14 == 0) {
              BVar3 = EqualRect(&local_30,(RECT *)local_78);
              if (BVar3 == 0) {
                if ((*(int *)local_44 == 0) && (((byte)local_c[100] & 1) == 0)) {
                  iVar6 = *(int *)(local_c + 0x74);
                  *(LONG *)(iVar6 + 0x94) = local_30.left;
                  *(LONG *)(iVar6 + 0x98) = local_30.top;
                  *(LONG *)(iVar6 + 0x9c) = local_30.right;
                  *(LONG *)(iVar6 + 0xa0) = local_30.bottom;
                }
                AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)local_a8,*(HWND__ **)(local_c + 0x1c),
                                    &local_30);
              }
              local_18 = (local_30.top - DAT_004400bc) + local_60;
              iVar6 = local_64;
              if (local_20 <= local_64) goto LAB_004276e0;
              goto LAB_004276e5;
            }
          }
          else {
            if ((local_30.left < (int)local_78._0_4_) && (*(int *)(local_8 + 0x78) == 0)) {
              OffsetRect(&local_30,local_78._0_4_ - local_30.left,0);
            }
            if ((local_40 < local_30.right) && (*(int *)(local_8 + 0x78) == 0)) {
              iVar6 = (local_40 - local_30.right) + local_30.left + DAT_004400b8;
              if (iVar6 <= local_1c) {
                iVar6 = local_1c;
              }
              OffsetRect(&local_30,iVar6 - local_30.left,0);
            }
            if (local_14 == 0) {
              if (((local_40 - DAT_004400b8 <= local_30.left) && (0 < local_54.bottom)) &&
                 (*(int *)(*(int *)local_5c + -4 + local_54.bottom * 4) != 0)) {
                CPtrArray::InsertAt((CPtrArray *)(local_8 + 0x7c),local_54.bottom,(void *)0x0,1);
                local_c = (CControlBar *)0x0;
                local_58 = 0;
                local_14 = 1;
              }
            }
            else {
              local_14 = 0;
              OffsetRect(&local_30,-(local_30.left + DAT_004400b8),0);
            }
            if (local_14 == 0) {
              BVar3 = EqualRect(&local_30,(RECT *)local_78);
              if (BVar3 == 0) {
                if ((*(int *)local_44 == 0) && (((byte)local_c[100] & 1) == 0)) {
                  iVar6 = *(int *)(local_c + 0x74);
                  *(LONG *)(iVar6 + 0x94) = local_30.left;
                  *(LONG *)(iVar6 + 0x98) = local_30.top;
                  *(LONG *)(iVar6 + 0x9c) = local_30.right;
                  *(LONG *)(iVar6 + 0xa0) = local_30.bottom;
                }
                AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)local_a8,*(HWND__ **)(local_c + 0x1c),
                                    &local_30);
              }
              local_1c = (local_30.left - DAT_004400b8) + local_64;
              iVar6 = local_60;
              if (local_20 <= local_60) {
LAB_004276e0:
                local_20 = iVar6;
              }
              goto LAB_004276e5;
            }
          }
        }
        if (local_c == (CControlBar *)0x0) goto LAB_00427701;
      }
      local_54.bottom = local_54.bottom + 1;
    } while (local_54.bottom < *(int *)local_68);
  }
  if ((*(int *)local_44 == 0) && (local_a8[0] != (HDWP)0x0)) {
    EndDeferWindowPos(local_a8[0]);
  }
  SetRectEmpty(&local_88);
  CControlBar::CalcInsideRect((CControlBar *)local_8,(CRect *)&local_88,param_3);
  if (((param_2 == 0) || (param_3 == 0)) && (local_38 != 0)) {
    local_38 = local_38 + (local_88.left - local_88.right);
  }
  if (((param_2 == 0) || (param_3 != 0)) && (local_34 != 0)) {
    local_34 = local_34 + (local_88.top - local_88.bottom);
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  return param_1;
}


