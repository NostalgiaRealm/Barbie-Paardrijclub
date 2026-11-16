
/* ==== TCustomComboBox.virtual_25 @ 0042aa04 ==== 
 * signature: uint __register TCustomComboBox.virtual_25(int * param_1)
 * body: 0042aa04-0042ab28
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.virtual_25,TComboBox.virtual_25
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomComboBox.virtual_25,TComboBox.virtual_25 */

uint TCustomComboBox_virtual_25(int *param_1)

{
  HWND pHVar1;
  LONG LVar2;
  uint uVar3;
  WPARAM wParam;
  UINT UVar4;
  LPARAM lParam;
  
  TWinControl_virtual_25(param_1);
  wParam = param_1[0x43];
  if (((int)wParam < 1) || (0xff < (int)wParam)) {
    wParam = 0xff;
  }
  lParam = 0;
  UVar4 = 0x141;
  pHVar1 = (HWND)FUN_004186b4(param_1);
  SendMessageA(pHVar1,UVar4,wParam,lParam);
  if (param_1[0x4c] != 0) {
    (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f],param_1[0x4c]);
    TObject_Free((int *)param_1[0x4c]);
    param_1[0x4c] = 0;
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  uVar3 = (uint)(byte)(*(byte *)((int)param_1 + 0x105) - 2);
  if (*(byte *)((int)param_1 + 0x105) < 2) {
    UVar4 = 5;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    pHVar1 = GetWindow(pHVar1,UVar4);
    uVar3 = 0;
    if (pHVar1 != (HWND)0x0) {
      if (*(char *)((int)param_1 + 0x105) == '\x01') {
        param_1[0x46] = (int)pHVar1;
        LVar2 = GetWindowLongA(pHVar1,-4);
        param_1[0x4a] = LVar2;
        SetWindowLongA((HWND)param_1[0x46],-4,param_1[0x48]);
        pHVar1 = GetWindow(pHVar1,2);
      }
      param_1[0x45] = (int)pHVar1;
      LVar2 = GetWindowLongA(pHVar1,-4);
      param_1[0x49] = LVar2;
      uVar3 = SetWindowLongA((HWND)param_1[0x45],-4,param_1[0x47]);
    }
  }
  if ((DAT_0047e5c0 != '\0') && (param_1[0x45] != 0)) {
    uVar3 = SendMessageA((HWND)param_1[0x45],0xd3,3,0);
  }
  return uVar3;
}


