
/* ==== FUN_00479fd2 @ 00479fd2 ==== 
 * signature: undefined __register FUN_00479fd2(void)
 * body: 00479fd2-00479fee
 */

void FUN_00479fd2(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_00402fb8;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_0046afa4();
  *in_FS_OFFSET = uStack_c;
  FUN_0047a01f();
  return;
}


