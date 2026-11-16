
/* ==== FUN_00401c90 @ 00401c90 ==== 
 * signature: undefined4 __stdcall FUN_00401c90(HWND param_1, int param_2, short param_3)
 * body: 00401c90-00401f8e
 */

undefined4 FUN_00401c90(HWND param_1,int param_2,short param_3)

{
  SHORT SVar1;
  HCURSOR hCursor;
  HWND pHVar2;
  LRESULT LVar3;
  LRESULT LVar4;
  uint uVar5;
  uint uVar6;
  BOOL BVar7;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  uVar6 = 0;
  if (param_2 == 0x20) {
    BVar7 = IsWindowEnabled(param_1);
    if (BVar7 != 0) {
      return 0;
    }
    hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
    SetCursor(hCursor);
    return 1;
  }
  if (param_2 == 0x110) {
    pHVar2 = GetDesktopWindow();
    FUN_00401070(param_1,pHVar2);
    uVar6 = FUN_00401f90(1);
    if (uVar6 == 0) {
      SendDlgItemMessageA(param_1,0x7d1,0xf1,0,0);
      BVar7 = 0;
      pHVar2 = GetDlgItem(param_1,0x7d1);
      EnableWindow(pHVar2,BVar7);
    }
    else {
      SendDlgItemMessageA(param_1,0x7d1,0xf1,1,0);
    }
    uVar5 = FUN_00401f90(2);
    if (uVar5 == 0) {
      SendDlgItemMessageA(param_1,0x7d2,0xf1,0,0);
      BVar7 = 0;
      pHVar2 = GetDlgItem(param_1,0x7d2);
      EnableWindow(pHVar2,BVar7);
    }
    else {
      SendDlgItemMessageA(param_1,0x7d2,0xf1,1,0);
    }
    if (uVar5 == 0 && uVar6 == 0) {
      EndDialog(param_1,0);
    }
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 == 0x7d3) {
    if (DAT_00406034 != 0) {
      return 0;
    }
    BVar7 = 0;
    DAT_00406034 = 1;
    pHVar2 = GetDlgItem(param_1,0x7d3);
    EnableWindow(pHVar2,BVar7);
    BVar7 = 0;
    pHVar2 = GetDlgItem(param_1,0x7d4);
    EnableWindow(pHVar2,BVar7);
    LVar3 = SendDlgItemMessageA(param_1,0x7d1,0xf0,0,0);
    LVar4 = SendDlgItemMessageA(param_1,0x7d2,0xf0,0,0);
    if (LVar3 == 0) {
      if (LVar4 == 0) {
        LoadStringA(DAT_00407028,0xe6,local_104,0x104);
        LoadStringA(DAT_00407028,0xe7,local_208,0x104);
        MessageBeep(0x30);
        MessageBoxA(param_1,local_104,local_208,0x40);
        BVar7 = 1;
        pHVar2 = GetDlgItem(param_1,0x7d3);
        EnableWindow(pHVar2,BVar7);
        BVar7 = 1;
        pHVar2 = GetDlgItem(param_1,0x7d4);
        EnableWindow(pHVar2,BVar7);
        DAT_00406034 = 0;
        return 0;
      }
    }
    else {
      uVar6 = FUN_00402100(param_1,1);
    }
    if (LVar4 != 0) {
      uVar5 = FUN_00402100(param_1,2);
      uVar6 = uVar6 | uVar5;
    }
    if ((int)uVar6 < 1) {
      if (uVar6 == 0) {
        if (param_1 == (HWND)0x0) goto LAB_00401f78;
        FUN_00401160(0x69);
      }
      else {
        FUN_00401160(0x6a);
      }
    }
    else {
      while( true ) {
        FUN_00401160(0x68);
        SVar1 = GetAsyncKeyState(0x10);
        if (SVar1 < 0) break;
        ExitWindowsEx(2,0);
      }
    }
    if (param_1 != (HWND)0x0) {
      EnableWindow(param_1,1);
    }
  }
  else if (param_3 != 0x7d4) {
    return 0;
  }
LAB_00401f78:
  EndDialog(param_1,uVar6);
  return 0;
}


