
/* ==== FUN_00402e70 @ 00402e70 ==== 
 * signature: undefined __cdecl FUN_00402e70(HWND param_1)
 * body: 00402e70-00402f2e
 */

void __cdecl FUN_00402e70(HWND param_1)

{
  HWND hWnd;
  BOOL bEnable;
  
  FUN_004031d0(param_1);
  if (DAT_00407374 != 0) {
    FUN_00401000(param_1);
  }
  if (DAT_00407378 != 0) {
    FUN_00401810(param_1);
  }
  if (DAT_0040737c != 0) {
    FUN_00401e10(param_1);
  }
  if (DAT_00407380 != 0) {
    FUN_00401ec0(param_1);
  }
  if (DAT_00407384 != 0) {
    FUN_00402820();
  }
  DAT_00407388 = 0;
  DAT_004081a0 = FUN_00401190();
  DAT_004081a4 = FUN_00401ad0();
  CheckDlgButton(param_1,0x3e9,DAT_004081a0);
  CheckDlgButton(param_1,0x3ea,DAT_004081a4);
  bEnable = 0;
  hWnd = GetDlgItem(param_1,3);
  EnableWindow(hWnd,bEnable);
  return;
}


