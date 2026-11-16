
/* ==== FUN_50007870 @ 50007870 ==== 
 * signature: uint __stdcall FUN_50007870(int param_1, int param_2, float * param_3, float * param_4)
 * body: 50007870-500078c9
 */

uint FUN_50007870(int param_1,int param_2,float *param_3,float *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection(DAT_50051a70);
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003af00(iVar2,iVar3,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


