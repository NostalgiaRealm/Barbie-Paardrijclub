
/* ==== FUN_61004930 @ 61004930 ==== 
 * signature: undefined __stdcall FUN_61004930(void)
 * body: 61004930-610049dc
 */

void FUN_61004930(void)

{
  uint in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  
  while( true ) {
    if (in_stack_00000010 < 0x81) {
      if (in_stack_00000010 == 0x80) {
        FUN_61003b70();
        return;
      }
      if (in_stack_00000010 != 8) {
        return;
      }
      FUN_61003b70();
      return;
    }
    if (in_stack_00000010 == 0x100) {
      FUN_61003b70();
      return;
    }
    if (in_stack_00000010 != 0x40000) {
      if (in_stack_00000010 != 0x400000) {
        return;
      }
      if (DAT_61008534 != (HWND)0x0) {
        PostMessageA(DAT_61008534,0x111,0x4b1,0);
      }
      return;
    }
    if (in_stack_00000014 == 0) {
      FUN_61003af0();
      return;
    }
    if (in_stack_00000014 != 8) break;
    in_stack_00000014 = 0;
    in_stack_00000010 = in_stack_00000018;
    in_stack_00000018 = 0;
  }
  if (in_stack_00000014 != 0x13) {
    return;
  }
  FUN_610049e0();
  return;
}


