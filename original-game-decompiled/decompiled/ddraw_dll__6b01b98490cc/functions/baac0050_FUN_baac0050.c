
/* ==== FUN_baac0050 @ baac0050 ==== 
 * signature: undefined __cdecl FUN_baac0050(int * param_1, undefined4 * param_2)
 * body: baac0050-baac008d
 */

void __cdecl FUN_baac0050(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_2;
  piVar2 = (int *)0x0;
  piVar4 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    do {
      piVar4 = piVar3;
      if ((uint)param_1[2] < (uint)piVar3[2]) break;
      piVar4 = (int *)*piVar3;
      piVar2 = piVar3;
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if (piVar2 != (int *)0x0) {
    *param_1 = (int)piVar4;
    *piVar2 = (int)param_1;
    return;
  }
  *param_1 = (int)piVar1;
  *param_2 = param_1;
  return;
}


