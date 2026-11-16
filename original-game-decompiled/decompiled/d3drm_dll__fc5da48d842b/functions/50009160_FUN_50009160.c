
/* ==== FUN_50009160 @ 50009160 ==== 
 * signature: uint __stdcall FUN_50009160(int param_1, uint param_2)
 * body: 50009160-5000919f
 */

uint FUN_50009160(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_5003e5f0(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


