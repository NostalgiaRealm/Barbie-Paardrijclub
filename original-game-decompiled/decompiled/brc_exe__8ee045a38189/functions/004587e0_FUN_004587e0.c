
/* ==== FUN_004587e0 @ 004587e0 ==== 
 * signature: int * __stdcall FUN_004587e0(int param_1, int * param_2)
 * body: 004587e0-0045880a
 */

int * FUN_004587e0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_2;
  piVar2 = (int *)*piVar1;
  if (piVar2 == piVar1) {
    return (int *)0x0;
  }
  do {
    if (piVar2[2] == param_1) {
      return piVar2 + 2;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != piVar1);
  return (int *)0x0;
}


