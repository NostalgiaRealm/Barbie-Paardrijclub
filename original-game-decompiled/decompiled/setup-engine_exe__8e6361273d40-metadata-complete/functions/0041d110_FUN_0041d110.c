
/* ==== FUN_0041d110 @ 0041d110 ==== 
 * signature: undefined4 __register FUN_0041d110(HPALETTE param_1)
 * body: 0041d110-0041d1ab;0041d1b3-0041d1ba
 */

undefined4 FUN_0041d110(HPALETTE param_1)

{
  int iVar1;
  LOGPALETTE *plpal;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  UINT local_c;
  HPALETTE local_8;
  
  local_8 = (HPALETTE)0x0;
  if (param_1 != (HPALETTE)0x0) {
    local_c = 0;
    iVar1 = GetObjectA(param_1,4,&local_c);
    if ((iVar1 != 0) && (local_c != 0)) {
      plpal = (LOGPALETTE *)FUN_00402650((local_c - 1) * 4 + 8);
      uVar2 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffdc;
      plpal->palVersion = 0x300;
      plpal->palNumEntries = (WORD)local_c;
      GetPaletteEntries(param_1,0,local_c,plpal->palPalEntry);
      local_8 = CreatePalette(plpal);
      *in_FS_OFFSET = uVar2;
      uVar2 = FUN_00402668((int)plpal);
      return uVar2;
    }
  }
  return local_8;
}


