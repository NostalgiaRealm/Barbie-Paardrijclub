
/* ==== FUN_700336f0 @ 700336f0 ==== 
 * signature: LONG __cdecl FUN_700336f0(int param_1)
 * body: 700336f0-70033711
 */

LONG __cdecl FUN_700336f0(int param_1)

{
  LONG LVar1;
  
  if (*(HLINE *)(param_1 + 4) == 0) {
    return -0x7fffffd5;
  }
  LVar1 = lineClose(*(HLINE *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  return LVar1;
}


