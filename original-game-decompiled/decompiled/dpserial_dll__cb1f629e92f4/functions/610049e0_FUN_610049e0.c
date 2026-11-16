
/* ==== FUN_610049e0 @ 610049e0 ==== 
 * signature: undefined __stdcall FUN_610049e0(void)
 * body: 610049e0-61004a0e
 */

void FUN_610049e0(void)

{
  uint in_stack_00000010;
  
  if (DAT_61008530 <= in_stack_00000010) {
    DAT_61008530 = in_stack_00000010 + 1;
  }
  if (DAT_61008534 != (HWND)0x0) {
    PostMessageA(DAT_61008534,0x111,0x4b2,0);
  }
  return;
}


