
/* ==== FUN_500092e0 @ 500092e0 ==== 
 * signature: uint __stdcall FUN_500092e0(int param_1, uint param_2)
 * body: 500092e0-50009320
 */

uint FUN_500092e0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003e970(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


