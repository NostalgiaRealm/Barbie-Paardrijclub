
/* ==== FUN_00421264 @ 00421264 ==== 
 * signature: undefined __register FUN_00421264(void)
 * body: 00421264-004212ad
 */

void FUN_00421264(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  
  LVar1 = CallWindowProcA(*(WNDPROC *)(*(int *)(in_stack_00000004 + -4) + 0x150),
                          *(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x130),
                          **(UINT **)(in_stack_00000004 + -8),
                          *(WPARAM *)(*(int *)(in_stack_00000004 + -8) + 4),
                          *(LPARAM *)(*(int *)(in_stack_00000004 + -8) + 8));
  *(LRESULT *)(*(int *)(in_stack_00000004 + -8) + 0xc) = LVar1;
  return;
}


