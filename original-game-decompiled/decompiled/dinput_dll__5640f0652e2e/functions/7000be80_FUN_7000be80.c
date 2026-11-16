
/* ==== FUN_7000be80 @ 7000be80 ==== 
 * signature: undefined4 __stdcall FUN_7000be80(int param_1, int * param_2)
 * body: 7000be80-7000becc
 */

undefined4 FUN_7000be80(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar3) {
    iVar3 = *param_2;
    piVar1 = *(int **)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    iVar2 = *piVar1;
    *param_2 = 0;
    uVar4 = (**(code **)(iVar2 + 0x28))(piVar1,uVar4,iVar3);
    ReleaseMutex(DAT_70010414);
    return uVar4;
  }
  return 1;
}


