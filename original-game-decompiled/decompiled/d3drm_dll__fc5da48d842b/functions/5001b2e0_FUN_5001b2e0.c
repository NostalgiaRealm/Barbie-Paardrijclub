
/* ==== FUN_5001b2e0 @ 5001b2e0 ==== 
 * signature: int * __cdecl FUN_5001b2e0(int param_1, float * param_2)
 * body: 5001b2e0-5001b330
 */

int * __cdecl FUN_5001b2e0(int param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x18);
  while (piVar1 != (int *)0x0) {
    iVar2 = FUN_5001aa60((float *)(piVar1[3] * 0x24 + *(int *)(param_1 + 0x10)),param_2,0);
    if (iVar2 == 0) break;
    if (iVar2 < 0) {
      piVar1 = (int *)*piVar1;
    }
    else {
      piVar1 = (int *)piVar1[1];
    }
  }
  piVar3 = FUN_5001b340(param_1,piVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = piVar1;
  }
  return piVar3;
}


