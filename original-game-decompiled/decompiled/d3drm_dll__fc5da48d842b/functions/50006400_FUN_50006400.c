
/* ==== FUN_50006400 @ 50006400 ==== 
 * signature: undefined4 __stdcall FUN_50006400(int param_1, int param_2, float * param_3, int param_4)
 * body: 50006400-50006459
 */

undefined4 FUN_50006400(int param_1,int param_2,float *param_3,int param_4)

{
  undefined4 uVar1;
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
  uVar1 = FUN_5003b660(iVar2,iVar3,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


