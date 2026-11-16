
/* ==== FUN_2bf64ba0 @ 2bf64ba0 ==== 
 * signature: undefined __cdecl FUN_2bf64ba0(int * param_1, int param_2, HWND param_3, int param_4)
 * body: 2bf64ba0-2bf64e34
 */

void __cdecl FUN_2bf64ba0(int *param_1,int param_2,HWND param_3,int param_4)

{
  HWND pHVar1;
  HWND pHVar2;
  uint uVar3;
  int bEnable;
  int bEnable_00;
  
  pHVar1 = GetDlgItem(param_3,0x3021);
  if (param_4 == 9) {
    pHVar2 = GetDlgItem(param_3,0x302a);
    ShowWindow(pHVar2,0);
    EnableWindow(pHVar1,1);
    ShowWindow(pHVar1,1);
    SetFocus(pHVar1);
    FUN_2bf64e50(param_3,pHVar1);
  }
  else {
    pHVar2 = GetDlgItem(param_3,0x302a);
    ShowWindow(pHVar2,1);
    EnableWindow(pHVar1,0);
    ShowWindow(pHVar1,0);
  }
  FUN_2bf64ee0(param_1,param_3,0x301a,param_2);
  uVar3 = (uint)(param_4 == 0);
  pHVar1 = GetDlgItem(param_3,0x3005);
  if (uVar3 == 0) {
    InvalidateRect(pHVar1,(RECT *)0x0,1);
  }
  EnableWindow(pHVar1,uVar3);
  pHVar1 = GetDlgItem(param_3,0x301a);
  EnableWindow(pHVar1,uVar3);
  uVar3 = (uint)(param_4 == 1);
  pHVar1 = GetDlgItem(param_3,0x3014);
  if (uVar3 == 0) {
    InvalidateRect(pHVar1,(RECT *)0x0,1);
  }
  EnableWindow(pHVar1,uVar3);
  pHVar1 = GetDlgItem(param_3,0x301b);
  EnableWindow(pHVar1,uVar3);
  uVar3 = (uint)(param_4 == 6);
  pHVar1 = GetDlgItem(param_3,0x302e);
  if (uVar3 == 0) {
    InvalidateRect(pHVar1,(RECT *)0x0,1);
  }
  EnableWindow(pHVar1,uVar3);
  pHVar1 = GetDlgItem(param_3,0x302f);
  EnableWindow(pHVar1,uVar3);
  uVar3 = (uint)(param_4 == 7);
  pHVar1 = GetDlgItem(param_3,0x303b);
  if (pHVar1 != (HWND)0x0) {
    if (uVar3 == 0) {
      InvalidateRect(pHVar1,(RECT *)0x0,1);
    }
    EnableWindow(pHVar1,uVar3);
    pHVar1 = GetDlgItem(param_3,0x303c);
    EnableWindow(pHVar1,uVar3);
  }
  uVar3 = (uint)(param_4 == 8);
  pHVar1 = GetDlgItem(param_3,0x303d);
  if (pHVar1 != (HWND)0x0) {
    if (uVar3 == 0) {
      InvalidateRect(pHVar1,(RECT *)0x0,1);
    }
    EnableWindow(pHVar1,uVar3);
    pHVar2 = GetDlgItem(param_3,0x303e);
    EnableWindow(pHVar2,uVar3);
  }
  bEnable = 0;
  if ((1 < param_4) && (param_4 < 6)) {
    bEnable = 1;
  }
  bEnable_00 = bEnable;
  pHVar2 = GetDlgItem(param_3,0x301c);
  EnableWindow(pHVar2,bEnable_00);
  pHVar2 = GetDlgItem(param_3,0x3028);
  EnableWindow(pHVar2,bEnable);
  if (bEnable == 0) {
    ShowWindow(pHVar2,0);
    UpdateWindow(pHVar2);
    pHVar1 = (HWND)0x6b;
  }
  else {
    ShowWindow(pHVar2,1);
    SetFocus(pHVar2);
    FUN_2bf64e50(param_3,pHVar2);
    switch(param_4) {
    case 2:
      pHVar1 = (HWND)0x67;
      break;
    case 3:
      pHVar1 = (HWND)0x6a;
      break;
    case 4:
      pHVar1 = (HWND)0x68;
      break;
    case 5:
      pHVar1 = (HWND)0x69;
    }
  }
  FUN_2bf66520(param_3,(uint)pHVar1,0x3015);
  return;
}


