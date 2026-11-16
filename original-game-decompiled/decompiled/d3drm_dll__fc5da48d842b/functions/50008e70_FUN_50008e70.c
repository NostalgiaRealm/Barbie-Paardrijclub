
/* ==== FUN_50008e70 @ 50008e70 ==== 
 * signature: uint __stdcall FUN_50008e70(int param_1, uint param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 50008e70-50008ebf
 */

uint FUN_50008e70(int param_1,uint param_2,int param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5001c180(iVar2,param_2,param_3,param_4,param_5);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


