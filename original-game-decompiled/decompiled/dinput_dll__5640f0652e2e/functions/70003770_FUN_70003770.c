
/* ==== FUN_70003770 @ 70003770 ==== 
 * signature: uint __stdcall FUN_70003770(int * param_1, HWND param_2, uint param_3)
 * body: 70003770-700037eb
 */

uint FUN_70003770(int *param_1,HWND param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar2) {
    uVar2 = 0;
    if (param_2 != (HWND)0x0) {
      uVar2 = FUN_70008320(param_2);
    }
    if (-1 < (int)uVar2) {
      uVar2 = FUN_70008450(param_3,0);
      if (-1 < (int)uVar2) {
        iVar3 = (int)param_1 - *(int *)(*param_1 + -4);
        FUN_70002050(iVar3);
        piVar1 = *(int **)(iVar3 + 0x10);
        (**(code **)(*piVar1 + 4))(piVar1);
        FUN_70002070(iVar3);
        uVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_2,param_2);
        (**(code **)(*piVar1 + 8))(piVar1);
      }
    }
  }
  return uVar2;
}


