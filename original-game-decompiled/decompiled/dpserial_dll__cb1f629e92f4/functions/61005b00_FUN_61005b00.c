
/* ==== FUN_61005b00 @ 61005b00 ==== 
 * signature: undefined __cdecl FUN_61005b00(HWND param_1)
 * body: 61005b00-61005bae
 */

void __cdecl FUN_61005b00(HWND param_1)

{
  LRESULT bEnable;
  HWND pHVar1;
  BOOL BVar2;
  
  bEnable = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
  pHVar1 = GetDlgItem(param_1,0x3f5);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,1000);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3f6);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3ee);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3f8);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3f1);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3f9);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3ef);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3ea);
  BVar2 = IsWindowEnabled(pHVar1);
  if (BVar2 != 0) {
    pHVar1 = GetDlgItem(param_1,0x3eb);
    EnableWindow(pHVar1,bEnable);
  }
  return;
}


