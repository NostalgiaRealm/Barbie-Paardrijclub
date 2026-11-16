
/* ==== TRadioButton.virtual_24 @ 0042bd40 ==== 
 * signature: undefined __register TRadioButton.virtual_24(int param_1, undefined4 * param_2)
 * body: 0042bd40-0042bdf2
 * note: Independently verified entry; input bytes unchanged. Evidence: TRadioButton.virtual_24
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRadioButton.virtual_24 */

void TRadioButton_virtual_24(int param_1,undefined4 *param_2)

{
  HWND pHVar1;
  LONG LVar2;
  
  if ((*(char *)(param_1 + 0xc5) == '\0') || (DAT_0047e5c0 != '\0')) {
    TWinControl_virtual_24(param_1,param_2);
  }
  else {
    pHVar1 = CreateWindowExA(param_2[2],(LPCSTR)(DelphiKnownData_0042bdf3 + 1),(LPCSTR)*param_2,
                             param_2[1],param_2[3],param_2[4],param_2[5],param_2[6],(HWND)param_2[7]
                             ,(HMENU)0x0,DAT_0047e014,(LPVOID)param_2[8]);
    *(HWND *)(param_1 + 0xc0) = pHVar1;
    FUN_0041f738();
    LVar2 = GetWindowLongA(*(HWND *)(param_1 + 0xc0),-4);
    *(LONG *)(param_1 + 0xac) = LVar2;
    DAT_0047b2d8 = param_1;
    SetWindowLongA(*(HWND *)(param_1 + 0xc0),-4,0x413b10);
    SendMessageA(*(HWND *)(param_1 + 0xc0),0,0,0);
  }
  return;
}


