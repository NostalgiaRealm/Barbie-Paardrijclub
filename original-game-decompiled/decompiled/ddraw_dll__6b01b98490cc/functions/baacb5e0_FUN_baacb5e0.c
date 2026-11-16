
/* ==== FUN_baacb5e0 @ baacb5e0 ==== 
 * signature: undefined4 __cdecl FUN_baacb5e0(int param_1)
 * body: baacb5e0-baacb662
 */

undefined4 __cdecl FUN_baacb5e0(int param_1)

{
  HPALETTE hpal;
  BOOL BVar1;
  LOGPALETTE local_8;
  
  local_8.palVersion = 0x300;
  local_8.palPalEntry[0].peFlags = '\0';
  local_8.palNumEntries = 1;
  hpal = CreatePalette(&local_8);
  if (hpal == (HPALETTE)0x0) {
    return 0x80004005;
  }
  BVar1 = ResizePalette(hpal,(-(uint)((*(uint *)(param_1 + 4) & 2) == 0) & 0xf0) + 0x10);
  if (BVar1 == 0) {
    DeleteObject(hpal);
    return 0x80004005;
  }
  *(HPALETTE *)(param_1 + 0x14) = hpal;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x104;
  return 0;
}


