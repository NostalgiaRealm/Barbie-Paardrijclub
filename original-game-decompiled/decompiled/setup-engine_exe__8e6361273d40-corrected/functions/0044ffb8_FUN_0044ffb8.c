
/* ==== FUN_0044ffb8 @ 0044ffb8 ==== 
 * signature: undefined4 __register FUN_0044ffb8(void)
 * body: 0044ffb8-0044fff1
 */

undefined4 FUN_0044ffb8(void)

{
  int *in_stack_00000004;
  undefined4 *in_stack_00000008;
  uint in_stack_0000000c;
  uint *in_stack_00000010;
  
  if (in_stack_00000004[1] < (int)in_stack_0000000c) {
    in_stack_0000000c = in_stack_00000004[1];
  }
  FUN_00402780((undefined4 *)*in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  *in_stack_00000004 = *in_stack_00000004 + in_stack_0000000c;
  in_stack_00000004[1] = in_stack_00000004[1] - in_stack_0000000c;
  *in_stack_00000010 = in_stack_0000000c;
  return 0;
}


