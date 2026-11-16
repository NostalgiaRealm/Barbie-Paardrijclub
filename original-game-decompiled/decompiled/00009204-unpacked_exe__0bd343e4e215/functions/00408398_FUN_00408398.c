
/* ==== FUN_00408398 @ 00408398 ==== 
 * signature: undefined __register FUN_00408398(void)
 * body: 00408398-004083c3
 */

void FUN_00408398(void)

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


