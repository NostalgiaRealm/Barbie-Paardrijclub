
/* ==== FUN_2000dba1 @ 2000dba1 ==== 
 * signature: bool __fastcall FUN_2000dba1(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int * param_5, undefined4 param_6, int * param_7)
 * body: 2000dba1-2000dbaf
 */

bool __fastcall
FUN_2000dba1(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x8fc);
  if (iVar2 == -1) {
    return false;
  }
  while (piVar3 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4),
        iVar4 = (**(code **)(*piVar3 + 0x2c))
                          (piVar3,param_2,param_3,param_4,param_5,param_6,param_7,0),
        iVar4 == -0x7787ff6a) {
    piVar3 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4);
    (**(code **)(*piVar3 + 0x50))(piVar3);
  }
  if (iVar4 != 0) {
    return false;
  }
  return *param_7 + *param_5 == param_3;
}


