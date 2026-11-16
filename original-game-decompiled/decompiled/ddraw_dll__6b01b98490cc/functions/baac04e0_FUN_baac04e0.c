
/* ==== FUN_baac04e0 @ baac04e0 ==== 
 * signature: undefined __cdecl FUN_baac04e0(int param_1, int param_2)
 * body: baac04e0-baac052a
 */

void __cdecl FUN_baac04e0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    piVar1 = *(int **)(param_1 + 0xc);
    piVar3 = (int *)0x0;
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      while (piVar2 = piVar1, piVar2[1] != param_2) {
        piVar1 = (int *)*piVar2;
        piVar3 = piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          return;
        }
      }
      if (piVar3 == (int *)0x0) {
        *(int *)(param_1 + 0xc) = *piVar2;
      }
      else {
        *piVar3 = *piVar2;
      }
      for (; piVar2 != (int *)0x0; piVar2 = FUN_baac0530(param_1,piVar2)) {
      }
    }
  }
  return;
}


