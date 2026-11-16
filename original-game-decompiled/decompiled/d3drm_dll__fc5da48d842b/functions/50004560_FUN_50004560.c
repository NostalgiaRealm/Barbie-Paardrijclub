
/* ==== FUN_50004560 @ 50004560 ==== 
 * signature: uint __stdcall FUN_50004560(int param_1, int param_2, int param_3)
 * body: 50004560-500045a3
 */

uint FUN_50004560(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  uVar1 = FUN_50003260(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


