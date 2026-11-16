
/* ==== FUN_50008cc0 @ 50008cc0 ==== 
 * signature: uint __stdcall FUN_50008cc0(int param_1, int param_2, uint param_3)
 * body: 50008cc0-50008d06
 */

uint FUN_50008cc0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5001c050(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


