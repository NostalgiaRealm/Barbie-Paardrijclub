
/* ==== FUN_00449dca @ 00449dca ==== 
 * signature: undefined __register FUN_00449dca(void)
 * body: 00449dca-00449dcb
 */

void FUN_00449dca(void)

{
  uint in_stack_00000004;
  uint in_stack_00000008;
  int *in_stack_0000000c;
  
  if (((in_stack_00000008 ^ in_stack_00000004) & 1) == 0) {
    FUN_0041b1f8(in_stack_0000000c,in_stack_00000004,in_stack_00000008);
    FUN_0041b1c0(in_stack_0000000c,in_stack_00000004 + 1,in_stack_00000008);
  }
  return;
}


