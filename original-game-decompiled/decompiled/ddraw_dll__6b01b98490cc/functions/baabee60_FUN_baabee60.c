
/* ==== FUN_baabee60 @ baabee60 ==== 
 * signature: undefined __cdecl FUN_baabee60(int param_1)
 * body: baabee60-baabee86
 */

void __cdecl FUN_baabee60(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      do {
        piVar1[7] = piVar1[7] | 4;
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
      return;
    }
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x40;
  }
  return;
}


