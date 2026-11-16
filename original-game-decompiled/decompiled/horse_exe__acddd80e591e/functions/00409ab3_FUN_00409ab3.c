
/* ==== FUN_00409ab3 @ 00409ab3 ==== 
 * signature: int * __cdecl FUN_00409ab3(int param_1)
 * body: 00409ab3-00409af5
 */

int * __cdecl FUN_00409ab3(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0040f950;
  if (DAT_0040f950 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0040f950 + DAT_0040f9d0 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040f950 + DAT_0040f9d0 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


