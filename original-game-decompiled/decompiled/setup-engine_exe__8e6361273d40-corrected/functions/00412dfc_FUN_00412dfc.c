
/* ==== FUN_00412dfc @ 00412dfc ==== 
 * signature: undefined __register FUN_00412dfc(void)
 * body: 00412dfc-00412e57
 */

void FUN_00412dfc(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 local_8;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = 0x410f70;
  FUN_0040b414(&local_8,0);
  FUN_004114e0();
  DAT_0047e5b8 = FUN_00402bb4(0x40aa20,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  DAT_0047e5bc = FUN_00402bb4(0x412a98,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                              extraout_ECX_00);
  *in_FS_OFFSET = uStack_20;
  return;
}


