
/* ==== FUN_00479f80 @ 00479f80 ==== 
 * signature: undefined __register FUN_00479f80(void)
 * body: 00479f80-00479fa1
 */

void FUN_00479f80(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_00402fb8;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_00424a08(DAT_0047e624);
  *in_FS_OFFSET = uStack_c;
  FUN_00479fd2();
  return;
}


