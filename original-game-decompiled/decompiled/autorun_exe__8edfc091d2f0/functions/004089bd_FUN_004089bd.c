
/* ==== FUN_004089bd @ 004089bd ==== 
 * signature: int * __cdecl FUN_004089bd(int param_1)
 * body: 004089bd-004089ff
 */

int * __cdecl FUN_004089bd(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0040e720;
  if (DAT_0040e720 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0040e720 + DAT_0040e7a0 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040e720 + DAT_0040e7a0 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


