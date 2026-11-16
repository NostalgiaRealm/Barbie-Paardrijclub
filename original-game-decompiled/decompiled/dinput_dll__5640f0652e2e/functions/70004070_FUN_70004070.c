
/* ==== FUN_70004070 @ 70004070 ==== 
 * signature: int __stdcall FUN_70004070(int * param_1, int param_2, undefined4 param_3)
 * body: 70004070-700040c8
 */

int FUN_70004070(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)param_1 - *(int *)(*param_1 + -4));
  FUN_70002050((int)piVar2);
  if ((piVar2[5] & 1U) == 0) {
    iVar1 = piVar2[0x1e];
  }
  else if (piVar2[0xc] == param_2) {
    iVar1 = (*(code *)piVar2[9])(piVar2,param_3);
    if (iVar1 == -0x7ff8ffe2) {
      iVar1 = -0x7ff8ffe2;
      FUN_70002fe0(piVar2);
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
  FUN_70002070((int)piVar2);
  return iVar1;
}


