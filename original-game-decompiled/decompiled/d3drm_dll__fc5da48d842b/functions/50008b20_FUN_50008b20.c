
/* ==== FUN_50008b20 @ 50008b20 ==== 
 * signature: undefined4 __stdcall FUN_50008b20(int param_1, uint param_2, uint param_3, uint param_4, int param_5, uint * param_6)
 * body: 50008b20-50008b75
 */

undefined4
FUN_50008b20(int param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5001bd60(iVar2,param_2,param_3,param_4,param_5,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


