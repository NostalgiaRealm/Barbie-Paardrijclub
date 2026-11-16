
/* ==== FUN_004030e8 @ 004030e8 ==== 
 * signature: undefined4 __register FUN_004030e8(void)
 * body: 004030e8-0040311d
 */

undefined4 FUN_004030e8(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x403118;
    FUN_00402e90(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


