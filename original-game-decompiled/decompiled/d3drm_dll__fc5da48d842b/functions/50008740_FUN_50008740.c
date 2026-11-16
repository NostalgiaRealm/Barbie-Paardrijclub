
/* ==== FUN_50008740 @ 50008740 ==== 
 * signature: uint __stdcall FUN_50008740(int param_1, float * param_2)
 * body: 50008740-50008780
 */

uint FUN_50008740(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003c3d0(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


