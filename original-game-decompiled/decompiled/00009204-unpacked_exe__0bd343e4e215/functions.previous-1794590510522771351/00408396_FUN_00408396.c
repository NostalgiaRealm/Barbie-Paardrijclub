
/* ==== FUN_00408396 @ 00408396 ==== 
 * signature: undefined __register FUN_00408396(void)
 * body: 00408396-00408397
 */

void FUN_00408396(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ddc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403c70((undefined4 *)&DAT_0040d1e8);
  *in_FS_OFFSET = uStack_1c;
  return;
}


