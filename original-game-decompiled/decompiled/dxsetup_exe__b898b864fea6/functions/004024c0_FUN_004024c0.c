
/* ==== FUN_004024c0 @ 004024c0 ==== 
 * signature: undefined4 __stdcall FUN_004024c0(HWND param_1, int param_2, uint param_3)
 * body: 004024c0-004024cd
 */

undefined4 FUN_004024c0(HWND param_1,int param_2,uint param_3)

{
  bool bVar1;
  SHORT SVar2;
  HCURSOR hCursor;
  HWND pHVar3;
  HWND pHVar4;
  HMODULE pHVar5;
  undefined3 extraout_var;
  uint uVar6;
  code *pcVar7;
  code *pcVar8;
  HKEY unaff_ESI;
  BOOL BVar9;
  UINT UVar10;
  CHAR *pCVar11;
  int iVar12;
  undefined4 uVar13;
  CHAR aCStack_104 [260];
  
  if (param_2 == 0x20) {
    BVar9 = IsWindowEnabled(param_1);
    if (BVar9 != 0) {
      return 0;
    }
    hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
    SetCursor(hCursor);
    return 1;
  }
  if (param_2 == 0x110) {
    pHVar3 = GetDlgItem(param_1,0x3e9);
    pHVar4 = GetDesktopWindow();
    FUN_00401070(param_1,pHVar4);
    pCVar11 = aCStack_104;
    DAT_00406030 = param_1;
    iVar12 = 0x104;
    UVar10 = 300;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar5,UVar10,pCVar11,iVar12);
    FUN_00401200(pHVar3,0,aCStack_104,100);
    pCVar11 = aCStack_104;
    iVar12 = 0x104;
    UVar10 = 0x12d;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar5,UVar10,pCVar11,iVar12);
    FUN_00401200(pHVar3,1,aCStack_104,100);
    pCVar11 = aCStack_104;
    iVar12 = 0x104;
    UVar10 = 0x12e;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar5,UVar10,pCVar11,iVar12);
    FUN_00401200(pHVar3,2,aCStack_104,0x78);
    UVar10 = SetErrorMode(0x8001);
    FUN_00401500(pHVar3);
    FUN_00401a60(pHVar3,s__D3DIM_DLL_00406130,0xd1);
    FUN_00401880(pHVar3);
    FUN_00401a60(pHVar3,s__DPLAYX_DLL_00406124,0xcf);
    FUN_00401a60(pHVar3,s__DPLAY_DLL_00406118,0xd7);
    FUN_00401a60(pHVar3,s__DINPUT_DLL_0040610c,0xd2);
    SetErrorMode(UVar10);
    pcVar7 = ShowWindow_exref;
    if ((DAT_00407148 == 0) && (DAT_0040714c == 0)) {
      iVar12 = 5;
      pHVar3 = GetDlgItem(param_1,0x3ea);
      pcVar7 = ShowWindow_exref;
      ShowWindow(pHVar3,iVar12);
      iVar12 = 0;
      pHVar3 = GetDlgItem(param_1,0x3eb);
      ShowWindow(pHVar3,iVar12);
    }
    uVar13 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ea);
    (*pcVar7)(pHVar3,uVar13);
    uVar13 = 5;
    pHVar3 = GetDlgItem(param_1,0x3eb);
    (*pcVar7)(pHVar3,uVar13);
    pcVar8 = EnableWindow_exref;
    if (DAT_00407144 == 0) {
      BVar9 = 0;
      pHVar3 = GetDlgItem(param_1,0x3ea);
      pcVar8 = EnableWindow_exref;
      EnableWindow(pHVar3,BVar9);
      BVar9 = 0;
      pHVar3 = GetDlgItem(param_1,0x3eb);
      EnableWindow(pHVar3,BVar9);
    }
    bVar1 = FUN_00402180();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      uVar13 = 0;
      pHVar3 = GetDlgItem(param_1,0x3ea);
      (*pcVar7)(pHVar3,uVar13);
      uVar13 = 0;
      pHVar3 = GetDlgItem(param_1,0x3eb);
      (*pcVar7)(pHVar3,uVar13);
    }
    if (DAT_00407144 == 0) {
      uVar13 = 0;
      pHVar3 = GetDlgItem(param_1,0x3ec);
      (*pcVar8)(pHVar3,uVar13);
    }
    else {
      uVar6 = FUN_00401f90(1);
      if (uVar6 == 0) {
        uVar13 = 0;
        pHVar3 = GetDlgItem(param_1,0x3ec);
        (*pcVar8)(pHVar3,uVar13);
      }
      uVar6 = FUN_00401f90(2);
      if (uVar6 != 0) goto LAB_00402758;
    }
    uVar13 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ed);
    (*pcVar8)(pHVar3,uVar13);
LAB_00402758:
    iVar12 = FUN_004022b0((PHKEY)&stack0xfffffef0);
    SendDlgItemMessageA(param_1,0x3ee,0xf1,(uint)(iVar12 != 0),0);
    if (unaff_ESI != (HKEY)0x0) {
      RegCloseKey(unaff_ESI);
    }
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  uVar6 = param_3 & 0xffff;
  if (uVar6 < 0x3eb) {
    if (uVar6 == 0x3ea) {
      FUN_00401bf0(param_1,0x10018);
      return 0;
    }
    if (uVar6 != 2) {
      return 0;
    }
switchD_004027ce_caseD_3f0:
LAB_0040289a:
    EndDialog(param_1,0);
  }
  else {
    switch(uVar6) {
    case 0x3eb:
      FUN_00401bf0(param_1,0x10098);
      break;
    case 0x3ec:
    case 0x3ed:
      iVar12 = FUN_00402100(param_1,2 - (uint)(param_3 == 0x3ec));
      if (iVar12 < 1) {
        if (iVar12 == 0) {
          if (param_1 == (HWND)0x0) {
            return 0;
          }
          FUN_00401160(0x69);
        }
        else {
          FUN_00401160(0x6a);
        }
      }
      else {
        while( true ) {
          FUN_00401160(0x68);
          SVar2 = GetAsyncKeyState(0x10);
          if (SVar2 < 0) break;
          ExitWindowsEx(2,0);
        }
      }
      if (param_1 != (HWND)0x0) {
        EnableWindow(param_1,1);
      }
      break;
    case 0x3ef:
      FUN_004023c0(param_1);
      goto LAB_0040289a;
    case 0x3f0:
      goto switchD_004027ce_caseD_3f0;
    }
  }
  return 0;
}


