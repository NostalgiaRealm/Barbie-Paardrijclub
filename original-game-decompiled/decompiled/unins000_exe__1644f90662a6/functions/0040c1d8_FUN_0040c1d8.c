
/* ==== FUN_0040c1d8 @ 0040c1d8 ==== 
 * signature: LRESULT __register FUN_0040c1d8(void)
 * body: 0040c1d8-0040c202
 */

LRESULT FUN_0040c1d8(void)

{
  LRESULT LVar1;
  HWND in_stack_00000004;
  UINT in_stack_00000008;
  WPARAM in_stack_0000000c;
  LPARAM in_stack_00000010;
  
  if (in_stack_00000008 == 0x11) {
    LVar1 = 0;
  }
  else {
    LVar1 = ImportThunk_00404c7c
                      (DAT_0040ef84,in_stack_00000004,in_stack_00000008,in_stack_0000000c,
                       in_stack_00000010);
  }
  return LVar1;
}


