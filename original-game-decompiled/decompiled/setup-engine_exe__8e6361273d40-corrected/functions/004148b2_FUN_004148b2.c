
/* ==== FUN_004148b2 @ 004148b2 ==== 
 * signature: undefined1 __register FUN_004148b2(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004148b2-004148b3
 */

undefined1 FUN_004148b2(int *param_1,undefined4 param_2,undefined4 param_3)

{
  HPALETTE pHVar1;
  HDC hdc;
  UINT UVar2;
  undefined1 uStack_13;
  HWND pHStack_10;
  
  uStack_13 = 0;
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
    uStack_13 = 1;
  }
  return uStack_13;
}


