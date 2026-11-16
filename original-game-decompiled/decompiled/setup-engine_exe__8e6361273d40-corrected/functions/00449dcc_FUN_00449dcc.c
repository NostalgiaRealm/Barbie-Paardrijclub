
/* ==== FUN_00449dcc @ 00449dcc ==== 
 * signature: undefined __register FUN_00449dcc(void)
 * body: 00449dcc-00449e00
 */

void FUN_00449dcc(void)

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


