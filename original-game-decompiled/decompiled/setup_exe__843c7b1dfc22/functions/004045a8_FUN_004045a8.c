
/* ==== FUN_004045a8 @ 004045a8 ==== 
 * signature: undefined __register FUN_004045a8(void)
 * body: 004045a8-00404649
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004045a8(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402de0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  _DAT_0040f3d4 = _tls_index << 2;
  DAT_0040f020 = 0;
  DAT_0040f024 = 0;
  DAT_0040f028 = 0;
  pvVar1 = FUN_00403138();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  DAT_0040f02c = 0;
  DAT_0040f033 = 2;
  DAT_0040f034 = 2;
  DAT_0040f035 = 3;
  _DAT_0040f3dc = 0;
  _DAT_0040f3ec = 1;
  FUN_0040285c();
  FUN_00403c2d((undefined4 *)&DAT_0040f038,(char *)FUN_00404658);
  FUN_00403c2d((undefined4 *)&DAT_0040f204,(char *)FUN_00404658);
  *in_FS_OFFSET = uStack_1c;
  return;
}


