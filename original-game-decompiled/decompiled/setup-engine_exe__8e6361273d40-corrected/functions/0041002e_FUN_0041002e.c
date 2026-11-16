
/* ==== FUN_0041002e @ 0041002e ==== 
 * signature: undefined __register FUN_0041002e(void)
 * body: 0041002e-0041002f
 */

void FUN_0041002e(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar1 = FUN_0040fbe8();
  if ((char)uVar1 != '\0') {
    FUN_0040a408(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                 *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc),(int *)&puStack_8);
    FUN_00403708(*(uint **)(in_stack_00000004 + -4),puStack_8);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004100ae;
  pcStack_1c = (code *)0x4100a6;
  FUN_00403484((int *)&puStack_8);
  return;
}


