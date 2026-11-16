
/* ==== FUN_00402ddc @ 00402ddc ==== 
 * signature: undefined4 __register FUN_00402ddc(void)
 * body: 00402ddc-00402e11
 */

undefined4 FUN_00402ddc(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x402e0c;
    FUN_00402b84(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


