
/* ==== FUN_61006020 @ 61006020 ==== 
 * signature: undefined4 __stdcall FUN_61006020(HWND param_1, int param_2, uint param_3, HWND param_4)
 * body: 61006020-610064ac
 */

undefined4 FUN_61006020(HWND param_1,int param_2,uint param_3,HWND param_4)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  WPARAM wParam;
  short sVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  DWORD local_80 [32];
  
  if (param_2 == 0x110) {
    local_80[0] = 0;
    DAT_61008534 = param_1;
    DAT_61008528 = param_1;
    FUN_61005440(param_1);
    if (DAT_610086e4 != (HLOCAL)0x0) {
      LocalFree(DAT_610086e4);
      DAT_610086e4 = (HLOCAL)0x0;
    }
    if (DAT_61008cd8 == 0) {
      FUN_61005830(param_1,(byte *)0x0,local_80,&DAT_610089d0);
      FUN_61005730(param_1,local_80[0]);
      uVar9 = 1;
      uVar8 = 0xf1;
      uVar7 = 0x3f0;
      pcVar6 = SendDlgItemMessageA_exref;
    }
    else {
      FUN_61005830(param_1,(byte *)0x0,(DWORD *)0x0,(char *)0x0);
      FUN_61005730(param_1,0);
      pcVar6 = SendDlgItemMessageA_exref;
      SendDlgItemMessageA(param_1,1000,0x14d,0xffffffff,0x610087d0);
      SendDlgItemMessageA(param_1,0x3ec,0xc,0,0x61008ad0);
      SendDlgItemMessageA(param_1,0x3f0,0xf1,DAT_61008cd4,0);
      uVar8 = 0x14e;
      uVar7 = 0x3e9;
      uVar9 = DAT_61008550;
    }
    (*pcVar6)(param_1,uVar7,uVar8,uVar9,0);
    (*pcVar6)(param_1,0x3ee,0xc,0,&DAT_610089d0);
    FUN_61005b00(param_1);
    FUN_61005bb0(param_1);
    FUN_610055f0(param_1);
    return 1;
  }
  if (param_2 == 0x111) {
    uVar1 = param_3 & 0xffff;
    sVar5 = (short)(param_3 >> 0x10);
    if (uVar1 < 0x3e9) {
      if (uVar1 == 1000) {
        if (sVar5 == 9) {
          FUN_61005bb0(param_1);
        }
        return 1;
      }
      if (uVar1 == 2) {
        EndDialog(param_1,0);
        return 1;
      }
    }
    else {
      switch(uVar1) {
      case 0x3e9:
        if (sVar5 == 9) {
          if (DAT_610086e4 != (HLOCAL)0x0) {
            LocalFree(DAT_610086e4);
            DAT_610086e4 = (HLOCAL)0x0;
          }
          FUN_61005bb0(param_1);
          FUN_610055f0(param_1);
        }
        return 1;
      case 0x3ea:
        DVar2 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
        FUN_61005e40(param_1,DVar2);
        FUN_61005bb0(param_1);
        return 1;
      case 0x3eb:
        DVar2 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
        lineTranslateDialog(DAT_6100852c,DVar2,0x10004,param_1,(LPCSTR)&DAT_61008560);
        FUN_61005830(param_1,(byte *)0x0,(DWORD *)0x0,(char *)0x0);
        FUN_61005bb0(param_1);
        return 1;
      case 0x3ec:
      case 0x3ee:
        if (sVar5 == 0x300) {
          FUN_61005bb0(param_1);
        }
        return 1;
      case 0x3ed:
        BVar3 = IsWindowEnabled(param_4);
        if ((BVar3 != 0) && (iVar4 = FUN_610055f0(param_1), iVar4 != 0)) {
          FUN_61005bb0(param_1);
          SendDlgItemMessageA(param_1,1000,0xd,0x1ff,0x610087d0);
          SendDlgItemMessageA(param_1,0x3ee,0xd,0xff,0x610089d0);
          SendDlgItemMessageA(param_1,0x3ec,0xd,0x1ff,0x61008ad0);
          DAT_61008cd4 = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
          DAT_61008cd8 = 1;
          EndDialog(param_1,1);
          return 1;
        }
        return 1;
      case 0x3f0:
        if (sVar5 == 0) {
          FUN_61005b00(param_1);
          FUN_61005bb0(param_1);
        }
        return 1;
      case 0x3f1:
        if (sVar5 == 8) {
          wParam = SendDlgItemMessageA(param_1,0x3f1,0x147,0,0);
          SendDlgItemMessageA(param_1,0x3f1,0x148,wParam,(LPARAM)local_80);
          FUN_61005830(param_1,(byte *)local_80,(DWORD *)0x0,(char *)0x0);
          FUN_61005bb0(param_1);
        }
        return 1;
      case 0x4b1:
        FUN_61005830(param_1,(byte *)0x0,(DWORD *)0x0,(char *)0x0);
        FUN_61005bb0(param_1);
        return 1;
      case 0x4b2:
        FUN_61005440(param_1);
        return 1;
      }
    }
  }
  return 0;
}


