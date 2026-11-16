
/* ==== FUN_007e1a55 @ 007e1a55 ==== 
 * signature: int * __cdecl FUN_007e1a55(int param_1)
 * body: 007e1a55-007e1a97
 */

int * __cdecl FUN_007e1a55(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00808c90;
  if (DAT_00808c90 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00808c90 + DAT_00808d10 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00808c90 + DAT_00808d10 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


