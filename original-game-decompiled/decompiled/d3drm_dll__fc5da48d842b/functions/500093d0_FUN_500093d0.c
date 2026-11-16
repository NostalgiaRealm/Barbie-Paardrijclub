
/* ==== FUN_500093d0 @ 500093d0 ==== 
 * signature: uint __stdcall FUN_500093d0(int param_1, float * param_2)
 * body: 500093d0-50009410
 */

uint FUN_500093d0(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003ec20(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


