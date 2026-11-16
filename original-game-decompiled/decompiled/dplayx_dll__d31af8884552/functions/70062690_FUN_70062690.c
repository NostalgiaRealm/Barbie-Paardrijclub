
/* ==== FUN_70062690 @ 70062690 ==== 
 * signature: undefined4 __cdecl FUN_70062690(int param_1, int param_2, int * param_3)
 * body: 70062690-700626cf
 */

undefined4 __cdecl FUN_70062690(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x2c) != 0) {
    piVar1 = *(int **)(param_1 + 0x24);
    do {
      if (*piVar1 == param_2) {
        *param_3 = (*(int **)(param_1 + 0x24))[uVar2 * 2 + 1];
        return 1;
      }
      piVar1 = piVar1 + 2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x2c));
  }
  return 0;
}


