
/* ==== FUN_5000b6b0 @ 5000b6b0 ==== 
 * signature: uint __stdcall FUN_5000b6b0(int param_1, float param_2, int param_3)
 * body: 5000b6b0-5000b6f6
 */

uint FUN_5000b6b0(int param_1,float param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_500195c0(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


