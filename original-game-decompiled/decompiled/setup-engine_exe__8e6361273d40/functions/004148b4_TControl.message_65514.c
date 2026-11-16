
/* ==== TControl.message_65514 @ 004148b4 ==== 
 * signature: undefined1 __register TControl.message_65514(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004148b4-0041492d
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_65514
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_65514 */

undefined1 TControl_message_65514(int *param_1,undefined4 param_2,undefined4 param_3)

{
  HPALETTE pHVar1;
  HDC hdc;
  UINT UVar2;
  undefined1 local_13;
  HWND pHStack_10;
  
  local_13 = 0;
  pHVar1 = (HPALETTE)FUN_00402c84(param_1,param_2,param_3);
  if (pHVar1 != (HPALETTE)0x0) {
    hdc = (HDC)(**(code **)(*param_1 + 0x30))(param_1,&pHStack_10);
    pHVar1 = SelectPalette(hdc,pHVar1,(byte)((byte)param_2 ^ 1) & 0x7f);
    UVar2 = RealizePalette(hdc);
    if (UVar2 != 0) {
      (**(code **)(*param_1 + 0x44))();
    }
    SelectPalette(hdc,pHVar1,1);
    RealizePalette(hdc);
    ReleaseDC(pHStack_10,hdc);
    local_13 = 1;
  }
  return local_13;
}


