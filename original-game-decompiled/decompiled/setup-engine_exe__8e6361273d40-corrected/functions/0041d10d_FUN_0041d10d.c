
/* ==== FUN_0041d10d @ 0041d10d ==== 
 * signature: undefined4 __register FUN_0041d10d(HPALETTE param_1)
 * body: 0041d10d-0041d10f
 */

undefined4 FUN_0041d10d(HPALETTE param_1)

{
  int iVar1;
  LOGPALETTE *plpal;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  UINT UStack_c;
  HPALETTE pHStack_8;
  
  pHStack_8 = (HPALETTE)0x0;
  if (param_1 != (HPALETTE)0x0) {
    UStack_c = 0;
    iVar1 = GetObjectA(param_1,4,&UStack_c);
    if ((iVar1 != 0) && (UStack_c != 0)) {
      plpal = (LOGPALETTE *)FUN_00402650((UStack_c - 1) * 4 + 8);
      uVar2 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffdc;
      plpal->palVersion = 0x300;
      plpal->palNumEntries = (WORD)UStack_c;
      GetPaletteEntries(param_1,0,UStack_c,plpal->palPalEntry);
      pHStack_8 = CreatePalette(plpal);
      *in_FS_OFFSET = uVar2;
      uVar2 = FUN_00402668((int)plpal);
      return uVar2;
    }
  }
  return pHStack_8;
}


