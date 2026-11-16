
/* ==== FUN_5000a930 @ 5000a930 ==== 
 * signature: uint __stdcall FUN_5000a930(int param_1, int param_2)
 * body: 5000a930-5000a970
 */

uint FUN_5000a930(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50017e90(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


