
/* ==== FUN_baac9eb0 @ baac9eb0 ==== 
 * signature: HDC __cdecl FUN_baac9eb0(HWND param_1, int * param_2)
 * body: baac9eb0-baac9f73
 */

HDC __cdecl FUN_baac9eb0(HWND param_1,int *param_2)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  LOGPALETTE local_404 [128];
  
  iVar1 = *(int *)(*(int *)(param_2[1] + 0x10) + 0x5dc);
  if (param_1 == (HWND)0x0) {
    hdc = *(HDC *)(*(int *)(*param_2 + 8) + 0x24);
  }
  else {
    hdc = GetDC(param_1);
  }
  SaveDC(hdc);
  if (*(short *)(iVar1 + 0xe) == 8) {
    if (DAT_baadcb70 == (HPALETTE)0x0) {
      local_404[0].palVersion = 0x300;
      local_404[0].palNumEntries = 0x100;
      iVar1 = 0;
      do {
        iVar2 = iVar1 + 1;
        local_404[0].palPalEntry[iVar1] = (PALETTEENTRY)(iVar1 + 0x2000000);
        iVar1 = iVar2;
      } while (iVar2 < 0x100);
      DAT_baadcb70 = CreatePalette(local_404);
      if (DAT_baadcb70 == (HPALETTE)0x0) {
        return hdc;
      }
      SetObjectOwner(DAT_baadcb70,DAT_baad9034);
    }
    SelectPalette(hdc,DAT_baadcb70,0);
    RealizePalette(hdc);
  }
  return hdc;
}


