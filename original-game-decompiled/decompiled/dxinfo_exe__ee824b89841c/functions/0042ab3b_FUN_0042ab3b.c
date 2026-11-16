
/* ==== FUN_0042ab3b @ 0042ab3b ==== 
 * signature: uint __thiscall FUN_0042ab3b(void * this, int param_1, int param_2)
 * body: 0042ab3b-0042aece
 */

uint __thiscall FUN_0042ab3b(void *this,int param_1,int param_2)

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  SHORT SVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  RECT local_64 [3];
  tagRECT local_30;
  int local_20;
  int local_1c;
  int local_18;
  tagRECT local_14;
  
  uVar2 = CWnd::GetExStyle(this);
  GetWindowRect(*(HWND *)((int)this + 0x1c),&local_14);
  iVar3 = GetSystemMetrics(0x21);
  local_18 = GetSystemMetrics(0x20);
  if (DAT_0044010c == 0) {
    pt.y = param_2;
    pt.x = param_1;
    BVar5 = PtInRect(&local_14,pt);
    if (BVar5 == 0) {
      uVar4 = 0;
    }
    else {
      local_1c = GetSystemMetrics(6);
      local_20 = GetSystemMetrics(5);
      local_64[0].left = local_14.left;
      local_64[0].top = local_14.top;
      local_64[0].bottom = local_14.bottom;
      local_64[0].right = local_14.right;
      CMiniFrameWnd::OnNcCalcSize(this,0,(tagNCCALCSIZE_PARAMS *)local_64);
      CopyRect(&local_30,local_64);
      pt_00.y = param_2;
      pt_00.x = param_1;
      BVar5 = PtInRect(&local_30,pt_00);
      if (BVar5 == 0) {
        if ((uVar2 & 0x40600) != 0) {
          uVar4 = 0;
          iVar6 = local_18 + local_20 * -3 + DAT_00440350;
          iVar7 = iVar3 + local_1c * -2 + DAT_00440354;
          if (param_2 < local_14.top + iVar3) {
            if ((uVar2 & 0x200) == 0) {
              if (local_14.left + iVar6 < param_1) {
                uVar4 = 0xe;
                if (param_1 < local_14.right - iVar6) {
                  uVar4 = 0xc;
                }
              }
              else {
                uVar4 = 0xd;
              }
            }
            else {
              uVar4 = 0xc;
            }
          }
          else if (param_2 < local_14.bottom - iVar3) {
            if (param_1 < local_14.left + local_18) {
              if ((uVar2 & 0x200) == 0) {
                if (local_14.top + iVar7 < param_2) {
                  uVar4 = 0x10;
                  if (param_2 < local_14.bottom - iVar7) {
                    uVar4 = 10;
                  }
                }
                else {
                  uVar4 = 0xd;
                }
              }
              else {
                uVar4 = 10;
              }
            }
            else if (local_14.right - local_18 <= param_1) {
              if ((uVar2 & 0x200) == 0) {
                if (local_14.top + iVar7 < param_2) {
                  uVar4 = 0x11;
                  if (param_2 < local_14.bottom - iVar7) {
                    uVar4 = 0xb;
                  }
                }
                else {
                  uVar4 = 0xe;
                }
              }
              else {
                uVar4 = 0xb;
              }
            }
          }
          else if ((uVar2 & 0x200) == 0) {
            if (local_14.left + iVar6 < param_1) {
              uVar4 = 0x11;
              if (param_1 < local_14.right - iVar6) {
                uVar4 = 0xf;
              }
            }
            else {
              uVar4 = 0x10;
            }
          }
          else {
            uVar4 = 0xf;
          }
          if (uVar4 != 0) {
            if ((uVar2 & 0x800) != 0) {
              return 2;
            }
            return uVar4;
          }
          InflateRect(&local_14,-local_18,-iVar3);
        }
        local_14.bottom = DAT_00440354 + local_14.top + local_1c;
        pt_01.y = param_2;
        pt_01.x = param_1;
        BVar5 = PtInRect(&local_14,pt_01);
        if (BVar5 == 0) {
          uVar4 = 0xfffffffe;
        }
        else if ((param_1 < DAT_00440350 + local_14.left + -2) && ((uVar2 & 0x80000) != 0)) {
          uVar4 = 3;
        }
        else {
          uVar4 = 2;
        }
      }
      else {
        uVar4 = 1;
      }
    }
  }
  else {
    uVar4 = CWnd::Default(this);
    if ((DAT_00440104 != 0) && ((uVar2 & 0x1000) != 0)) {
      if (uVar4 == 3) {
        uVar4 = 2;
      }
      SVar1 = GetKeyState(2);
      if (SVar1 < 0) {
        return 0;
      }
    }
    if (((9 < uVar4) && (uVar4 < 0x12)) || (uVar4 == 4)) {
      if ((uVar2 & 0x800) == 0) {
        InflateRect(&local_14,-local_18,-iVar3);
        if ((uVar2 & 0x200) != 0) {
          if (uVar4 != 4) {
            if (uVar4 == 0xd) {
              if (local_14.top <= param_2) {
                return 10;
              }
              return 0xc;
            }
            if (uVar4 == 0xe) {
              if (local_14.top <= param_2) {
                return 0xb;
              }
              return 0xc;
            }
            if (uVar4 == 0x10) {
              if (local_14.bottom < param_2) {
                return 0xf;
              }
              return 10;
            }
            if (uVar4 != 0x11) {
              return uVar4;
            }
          }
          uVar4 = 0xf;
          if (param_2 <= local_14.bottom) {
            uVar4 = 0xb;
          }
        }
      }
      else {
        uVar4 = 2;
      }
    }
  }
  return uVar4;
}


