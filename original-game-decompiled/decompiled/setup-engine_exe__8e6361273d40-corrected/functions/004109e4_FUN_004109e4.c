
/* ==== FUN_004109e4 @ 004109e4 ==== 
 * signature: undefined4 __register FUN_004109e4(void)
 * body: 004109e4-00410a18
 */

undefined4 FUN_004109e4(void)

{
  short sVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + -4) != 0) {
    sVar1 = *(short *)(*(int *)(in_stack_00000004 + -8) + 0x18);
    return CONCAT31((int3)(CONCAT22((short)((uint)*(int *)(in_stack_00000004 + -8) >> 0x10),sVar1)
                          >> 8),sVar1 != *(short *)(*(int *)(in_stack_00000004 + -4) + 0x18));
  }
  return CONCAT31((int3)((uint)*(int *)(in_stack_00000004 + -8) >> 8),
                  *(short *)(*(int *)(in_stack_00000004 + -8) + 0x18) != 0);
}


