
/* ==== FUN_50009420 @ 50009420 ==== 
 * signature: uint __stdcall FUN_50009420(int param_1, uint param_2)
 * body: 50009420-5000945f
 */

uint FUN_50009420(int param_1,uint param_2)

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
  uVar2 = FUN_5003ed30(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


