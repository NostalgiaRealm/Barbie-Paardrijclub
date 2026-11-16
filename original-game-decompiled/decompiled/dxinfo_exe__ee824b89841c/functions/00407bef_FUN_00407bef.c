
/* ==== FUN_00407bef @ 00407bef ==== 
 * signature: undefined __thiscall FUN_00407bef(void * this, int param_1, int param_2, int param_3)
 * body: 00407bef-00407f40
 */

void __thiscall FUN_00407bef(void *this,int param_1,int param_2,int param_3)

{
  HWND pHVar1;
  int iVar2;
  int iVar3;
  CWnd *this_00;
  HDC pHVar4;
  CDC *pCVar5;
  int iVar6;
  CWnd *this_01;
  tagRECT local_38;
  tagSIZE local_28;
  CWnd *local_20;
  CWnd *local_1c;
  CWnd *local_18;
  CWnd *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((DAT_0043e4d0 & 1) == 0) {
    DAT_0043e4d0 = DAT_0043e4d0 | 1;
    _atexit(FUN_00407f41);
  }
  this_01 = (CWnd *)0x0;
  if (*(int *)((int)this + 0xd8) != 0) {
    FUN_0042a0b9(this,param_1);
    if (DAT_0043b9ec == 0) {
      pHVar1 = GetWindow(*(HWND *)((int)this + 0x1c),5);
      this_01 = CWnd::FromHandle(pHVar1);
    }
    if ((((DAT_0043b9ec == 0) && (param_1 != 1)) && (this_01 != (CWnd *)0x0)) &&
       (((*(int *)(this_01 + 0x88) != 0 && (*(int *)(this_01 + 0x8c) != 0)) &&
        ((DAT_0043b9f0 != param_2 || (DAT_0043b9f4 != param_3)))))) {
      DAT_0043b9f0 = param_2;
      DAT_0043b9f4 = param_3;
      DAT_0043b9ec = 1;
      local_18 = (CWnd *)GetSystemMetrics(0);
      iVar2 = GetSystemMetrics(1);
      local_20 = (CWnd *)GetSystemMetrics(4);
      local_8 = GetSystemMetrics(0x20);
      local_28.cy = GetSystemMetrics(0x21);
      local_10 = GetSystemMetrics(0x2d);
      local_1c = (CWnd *)GetSystemMetrics(0x2e);
      iVar3 = GetSystemMetrics(0xf);
      local_8 = local_8 + local_10;
      local_c = local_8 * 2;
      local_14 = (CWnd *)(*(int *)(this_01 + 0x88) + 1 + local_c);
      iVar6 = 1;
      if ((int)local_18 < 0x281) {
        iVar6 = 2;
      }
      local_10 = (int)local_20 + local_28.cy + (int)local_1c * 2;
      iVar3 = iVar6 * iVar3 + *(int *)(this_01 + 0x8c) + local_28.cy + (int)local_20 + local_10 + 1
              + (int)local_1c;
      iVar6 = ((int)local_18 - (int)local_14) / 2;
      iVar2 = (iVar2 - iVar3) / 2;
      if (DAT_0043b9e8 != 0) {
        if ((iVar6 < 0) || (iVar2 < 0)) {
          CWnd::ShowWindow(this,3);
        }
        else {
          CWnd::MoveWindow(this,iVar6,iVar2,(int)local_14,iVar3,1);
        }
      }
      GetClientRect(*(HWND *)(this_01 + 0x1c),&local_38);
      this_00 = CWnd::GetDlgItem(this_01,0x401);
      local_20 = CWnd::GetDlgItem(this_01,0x3ff);
      local_1c = CWnd::GetDlgItem(this_01,0x400);
      local_18 = CWnd::GetDlgItem(this_01,0x3f2);
      local_14 = CWnd::GetDlgItem(this_01,0x3f8);
      if (((((this_00 != (CWnd *)0x0) && (local_20 != (CWnd *)0x0)) && (local_1c != (CWnd *)0x0)) &&
          ((local_18 != (CWnd *)0x0 && (local_14 != (CWnd *)0x0)))) &&
         ((0 < local_38.right && (0 < local_38.bottom)))) {
        if (DAT_0043b9e8 != 0) {
          pHVar4 = GetDC(*(HWND *)(this_00 + 0x1c));
          pCVar5 = CDC::FromHandle(pHVar4);
          GetTextExtentPointA(*(HDC *)(pCVar5 + 8),*(LPCSTR *)(this_01 + 0x7c),
                              *(int *)(*(LPCSTR *)(this_01 + 0x7c) + -8),&local_28);
          DAT_0043e4c8 = local_28.cx;
          DAT_0043e4cc = local_28.cy;
          ReleaseDC(*(HWND *)(this_00 + 0x1c),*(HDC *)(pCVar5 + 4));
        }
        iVar2 = local_38.right - local_c;
        local_c = local_8 + 4;
        iVar3 = (((DAT_0043e4c8 * 9) / 10) / iVar2 + 1) * DAT_0043e4cc;
        CWnd::MoveWindow(this_00,local_c,local_c,iVar2,iVar3,1);
        iVar3 = local_8 + 0xe + iVar3;
        iVar2 = (local_38.right / 2 - local_8) + -8;
        iVar6 = ((local_38.bottom - iVar3) - local_10) + -0x28;
        CWnd::MoveWindow(local_20,local_c,iVar3,iVar2,iVar6,1);
        CWnd::MoveWindow(local_1c,local_38.right / 2 + 4,iVar3,iVar2,iVar6,1);
        iVar2 = (local_38.bottom - local_10) + -0x14;
        CWnd::MoveWindow(local_18,local_8 + 0x50,iVar2,0xa0,0x1c,1);
        CWnd::MoveWindow(local_14,(local_38.right - local_8) + -0xf0,iVar2,0xa0,0x1c,1);
      }
      DAT_0043b9e8 = 0;
      DAT_0043b9ec = 0;
    }
  }
  return;
}


