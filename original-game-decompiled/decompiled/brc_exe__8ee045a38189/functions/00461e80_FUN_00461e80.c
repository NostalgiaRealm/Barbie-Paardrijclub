
/* ==== FUN_00461e80 @ 00461e80 ==== 
 * signature: int __stdcall FUN_00461e80(int param_1, int param_2, int * param_3)
 * body: 00461e80-00461ee1
 */

int FUN_00461e80(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)FUN_00461640(param_1);
    *param_3 = *(int *)*puVar1;
    piVar2 = (int *)FUN_00461640(param_1);
    piVar3 = (int *)*param_3;
    if (piVar3 != (int *)*piVar2) {
      do {
        if (piVar3[4] == param_2) {
          return *param_3 + 8;
        }
        *param_3 = *piVar3;
        puVar1 = (undefined4 *)FUN_00461640(param_1);
        piVar3 = (int *)*param_3;
      } while (piVar3 != (int *)*puVar1);
      return 0;
    }
  }
  return 0;
}


