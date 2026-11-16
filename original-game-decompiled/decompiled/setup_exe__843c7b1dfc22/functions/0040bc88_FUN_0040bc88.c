
/* ==== FUN_0040bc88 @ 0040bc88 ==== 
 * signature: undefined __register FUN_0040bc88(void)
 * body: 0040bc88-0040bcb3
 */

void FUN_0040bc88(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402de0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403a0c((undefined4 *)&DAT_0040e7bc);
  *in_FS_OFFSET = uStack_1c;
  return;
}


