
/* ==== FUN_50004c20 @ 50004c20 ==== 
 * signature: uint __stdcall FUN_50004c20(int param_1, int param_2, undefined4 param_3)
 * body: 50004c20-50004c63
 */

uint FUN_50004c20(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  uVar1 = FUN_50003070(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


