
/* ==== FUN_70001920 @ 70001920 ==== 
 * signature: uint __stdcall FUN_70001920(int * param_1, undefined4 param_2)
 * body: 70001920-7000197f
 */

uint FUN_70001920(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 local_4 [4];
  
  uVar1 = FUN_70007a20(param_1,0x700014f4);
  if (-1 < (int)uVar1) {
    piVar3 = (int *)0x0;
    piVar2 = (int *)((int)param_1 + (4 - *(int *)(*param_1 + -4)));
    uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2,local_4);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70001760(piVar3);
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  return uVar1;
}


