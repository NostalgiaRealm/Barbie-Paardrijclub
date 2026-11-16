
/* ==== FUN_00402c60 @ 00402c60 ==== 
 * signature: undefined4 __stdcall FUN_00402c60(HWND param_1, int param_2, uint param_3)
 * body: 00402c60-00402dd2
 */

undefined4 FUN_00402c60(HWND param_1,int param_2,uint param_3)

{
  HWND pHVar1;
  BOOL BVar2;
  
  if (param_2 == 0x110) {
    FUN_00402e70(param_1);
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 < 0x3ea) {
    if (param_3 != 0x3e9) {
      if (param_3 == 1) {
        FUN_00402f30(param_1);
        EndDialog(param_1,1);
        PostQuitMessage(0);
        return 1;
      }
      if (param_3 != 2) {
        if (param_3 != 3) {
          return 0;
        }
        FUN_00402f30(param_1);
        return 1;
      }
      EndDialog(param_1,1);
      PostQuitMessage(0);
      return 1;
    }
    DAT_004081a0 = (uint)(DAT_004081a0 == 0);
    CheckDlgButton(param_1,0x3e9,DAT_004081a0);
    if (DAT_00407388 == 0) {
      DAT_00407388 = 1;
      BVar2 = 1;
      pHVar1 = GetDlgItem(param_1,3);
      EnableWindow(pHVar1,BVar2);
      return 1;
    }
  }
  else {
    if (param_3 != 0x3ea) {
      return 0;
    }
    DAT_004081a4 = (uint)(DAT_004081a4 == 0);
    CheckDlgButton(param_1,0x3ea,DAT_004081a4);
    if (DAT_00407388 == 0) {
      DAT_00407388 = 1;
      BVar2 = 1;
      pHVar1 = GetDlgItem(param_1,3);
      EnableWindow(pHVar1,BVar2);
    }
  }
  return 1;
}


