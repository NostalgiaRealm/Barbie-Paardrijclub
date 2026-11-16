
/* ==== FUN_00402dde @ 00402dde ==== 
 * signature: undefined4 __register FUN_00402dde(void)
 * body: 00402dde-00402ddf
 */

undefined4 FUN_00402dde(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x402e10;
    FUN_00402b88(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


