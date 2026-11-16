
/* ==== TBitmapCanvas.virtual_5 @ 0041cdbc ==== 
 * signature: undefined __register TBitmapCanvas.virtual_5(int * param_1)
 * body: 0041cdbc-0041ce40
 * note: Independently verified entry; input bytes unchanged. Evidence: TBitmapCanvas.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBitmapCanvas.virtual_5 */

void TBitmapCanvas_virtual_5(int *param_1)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  HPALETTE pHVar2;
  
  if (param_1[0xd] != 0) {
    FUN_0041d5f4(param_1[0xd]);
    FUN_0041ccd0(*(int *)(*(int *)(param_1[0xd] + 0x10) + 0xc));
    hdc = CreateCompatibleDC((HDC)0x0);
    pvVar1 = *(HGDIOBJ *)(*(int *)(param_1[0xd] + 0x10) + 0xc);
    if (pvVar1 == (HGDIOBJ)0x0) {
      param_1[0xe] = 0;
    }
    else {
      pvVar1 = SelectObject(hdc,pvVar1);
      param_1[0xe] = (int)pvVar1;
    }
    pHVar2 = *(HPALETTE *)(*(int *)(param_1[0xd] + 0x10) + 0x10);
    if (pHVar2 == (HPALETTE)0x0) {
      param_1[0xf] = 0;
    }
    else {
      pHVar2 = SelectPalette(hdc,pHVar2,1);
      param_1[0xf] = (int)pHVar2;
      RealizePalette(hdc);
    }
    FUN_0041b5ac(param_1,(int)hdc);
    FUN_0040b8b8(DAT_0047b564,param_1);
  }
  return;
}


