
/* ==== FUN_50008290 @ 50008290 ==== 
 * signature: undefined4 __stdcall FUN_50008290(int param_1, int param_2, float param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 50008290-500082f5
 */

undefined4
FUN_50008290(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5,
            uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_2 != 0) {
    iVar2 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  iVar3 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003ccf0(iVar3,iVar2,param_3,param_4,param_5,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


