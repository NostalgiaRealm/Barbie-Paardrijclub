
/* ==== TCustomCheckBox.virtual_24 @ 0042b9f8 ==== 
 * signature: undefined __register TCustomCheckBox.virtual_24(int param_1, undefined4 * param_2)
 * body: 0042b9f8-0042baaa
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomCheckBox.virtual_24,TCheckBox.virtual_24
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomCheckBox.virtual_24,TCheckBox.virtual_24 */

void TCustomCheckBox_virtual_24(int param_1,undefined4 *param_2)

{
  HWND pHVar1;
  LONG LVar2;
  
  if ((*(char *)(param_1 + 0xc5) == '\0') || (DAT_0047e5c0 != '\0')) {
    TWinControl_virtual_24(param_1,param_2);
  }
  else {
    pHVar1 = CreateWindowExA(param_2[2],(LPCSTR)(DelphiKnownData_0042baab + 1),(LPCSTR)*param_2,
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


