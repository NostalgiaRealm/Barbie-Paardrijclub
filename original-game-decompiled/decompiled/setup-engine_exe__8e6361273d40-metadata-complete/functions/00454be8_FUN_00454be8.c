
/* ==== FUN_00454be8 @ 00454be8 ==== 
 * signature: undefined __register FUN_00454be8(void)
 * body: 00454be8-00454c13
 */

void FUN_00454be8(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404a98((undefined4 *)&DAT_0047cf14);
  *in_FS_OFFSET = uStack_1c;
  return;
}


