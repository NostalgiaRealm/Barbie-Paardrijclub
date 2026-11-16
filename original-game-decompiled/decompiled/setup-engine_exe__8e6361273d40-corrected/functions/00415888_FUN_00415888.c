
/* ==== FUN_00415888 @ 00415888 ==== 
 * signature: undefined4 __register FUN_00415888(void)
 * body: 00415888-004158b6
 */

undefined4 FUN_00415888(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),
                    *(char *)(iVar1 + 0x3d) != *(char *)(*(int *)(in_stack_00000004 + -8) + 0x3d));
  }
  return CONCAT31((int3)((uint)*(int *)(in_stack_00000004 + -8) >> 8),
                  *(undefined1 *)(*(int *)(in_stack_00000004 + -8) + 0x3d));
}


