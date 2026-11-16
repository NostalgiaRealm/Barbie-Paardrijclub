
/* ==== FUN_0040bbc4 @ 0040bbc4 ==== 
 * signature: undefined4 * __cdecl FUN_0040bbc4(int param_1)
 * body: 0040bbc4-0040bc08
 */

undefined4 * __cdecl FUN_0040bbc4(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0040f950;
  if (DAT_0040f954 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_0040f950 + DAT_0040f9d0 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040f950 + DAT_0040f9d0 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


