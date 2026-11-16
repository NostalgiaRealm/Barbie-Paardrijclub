
/* ==== FUN_00410a19 @ 00410a19 ==== 
 * signature: undefined4 __register FUN_00410a19(void)
 * body: 00410a19-00410a1b
 */

undefined4 FUN_00410a19(void)

{
  short sVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + -4) != 0) {
    sVar1 = *(short *)(*(int *)(in_stack_00000004 + -8) + 0x1a);
    return CONCAT31((int3)(CONCAT22((short)((uint)*(int *)(in_stack_00000004 + -8) >> 0x10),sVar1)
                          >> 8),sVar1 != *(short *)(*(int *)(in_stack_00000004 + -4) + 0x1a));
  }
  return CONCAT31((int3)((uint)*(int *)(in_stack_00000004 + -8) >> 8),
                  *(short *)(*(int *)(in_stack_00000004 + -8) + 0x1a) != 0);
}


