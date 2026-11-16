
/* ==== FUN_50009120 @ 50009120 ==== 
 * signature: uint __stdcall FUN_50009120(int param_1, int * param_2)
 * body: 50009120-5000915f
 */

uint FUN_50009120(int param_1,int *param_2)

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
  uVar2 = FUN_5003e540(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


