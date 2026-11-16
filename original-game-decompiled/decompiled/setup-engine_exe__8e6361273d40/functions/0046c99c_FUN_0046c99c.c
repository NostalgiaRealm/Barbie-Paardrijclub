
/* ==== FUN_0046c99c @ 0046c99c ==== 
 * signature: bool __register FUN_0046c99c(void)
 * body: 0046c99c-0046c9c7
 */

bool FUN_0046c99c(void)

{
  LONG LVar1;
  HWND in_stack_00000004;
  int in_stack_00000008;
  
  LVar1 = GetWindowLongA(in_stack_00000004,-8);
  if (LVar1 == in_stack_00000008) {
    BringWindowToTop(in_stack_00000004);
  }
  return LVar1 != in_stack_00000008;
}


