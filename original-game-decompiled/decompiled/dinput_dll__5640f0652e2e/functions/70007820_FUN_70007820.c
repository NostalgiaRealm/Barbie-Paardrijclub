
/* ==== FUN_70007820 @ 70007820 ==== 
 * signature: int __stdcall FUN_70007820(int param_1, int param_2, int param_3, int * param_4)
 * body: 70007820-70007884
 */

int FUN_70007820(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_70007aa0(param_1 + 0x10,param_4);
  if (-1 < iVar3) {
    piVar1 = (int *)*param_4;
    piVar1[2] = param_2;
    piVar1[3] = (int)DirectInputData_70007518;
    if (param_2 == 0) {
      piVar1[2] = (int)(piVar1 + 3);
    }
    RtlMoveMemory(piVar1 + 4,*(undefined4 *)(param_3 + -0x1c),*(undefined4 *)(param_3 + -0x18));
    iVar3 = *piVar1;
    iVar2 = piVar1[1];
    *param_4 = (int)(piVar1 + 4);
    *piVar1 = iVar3 + 1;
    piVar1[1] = iVar2 + 1;
    FUN_70001070();
    iVar3 = 0;
  }
  return iVar3;
}


