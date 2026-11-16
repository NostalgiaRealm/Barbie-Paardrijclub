
/* ==== FUN_00410030 @ 00410030 ==== 
 * signature: undefined __register FUN_00410030(void)
 * body: 00410030-004100a6
 */

void FUN_00410030(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar1 = FUN_0040fbe8();
  if ((char)uVar1 != '\0') {
    FUN_0040a408(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                 *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc),(int *)&local_8);
    FUN_00403708(*(uint **)(in_stack_00000004 + -4),local_8);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004100ae;
  pcStack_1c = (code *)0x4100a6;
  FUN_00403484((int *)&local_8);
  return;
}


