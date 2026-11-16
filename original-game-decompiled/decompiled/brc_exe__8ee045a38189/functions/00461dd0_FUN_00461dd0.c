
/* ==== FUN_00461dd0 @ 00461dd0 ==== 
 * signature: int * __stdcall FUN_00461dd0(int param_1, int param_2)
 * body: 00461dd0-00461e1f
 */

int * FUN_00461dd0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)FUN_00461640(param_1);
    piVar3 = *(int **)*puVar1;
    piVar2 = (int *)FUN_00461640(param_1);
    if (piVar3 != (int *)*piVar2) {
      do {
        if (piVar3[4] == param_2) {
          return piVar3 + 2;
        }
        piVar3 = (int *)*piVar3;
        piVar2 = (int *)FUN_00461640(param_1);
      } while (piVar3 != (int *)*piVar2);
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}


