
/* ==== FUN_004238f0 @ 004238f0 ==== 
 * signature: LRESULT __register FUN_004238f0(void)
 * body: 004238f0-00423930
 */

LRESULT FUN_004238f0(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  WPARAM in_stack_00000008;
  LPARAM in_stack_0000000c;
  
  LVar1 = CallNextHookEx(DAT_0047e650,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if ((-1 < in_stack_00000004) && (DAT_0047e624 != 0)) {
    FUN_0042479c(DAT_0047e624,in_stack_0000000c);
  }
  return LVar1;
}


