
/* ==== FUN_0040fc32 @ 0040fc32 ==== 
 * signature: undefined __register FUN_0040fc32(void)
 * body: 0040fc32-0040fc33
 */

void FUN_0040fc32(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004035a4((int *)&puStack_8,(byte *)(*(int *)(in_stack_00000004 + -0xc) + 0x1a));
  FUN_004105e0(*(int *)(in_stack_00000004 + -4),puStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040fc86;
  pcStack_1c = (code *)0x40fc7e;
  FUN_00403484((int *)&puStack_8);
  return;
}


