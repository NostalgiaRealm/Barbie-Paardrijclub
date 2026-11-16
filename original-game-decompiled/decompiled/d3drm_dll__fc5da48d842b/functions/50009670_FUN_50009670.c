
/* ==== FUN_50009670 @ 50009670 ==== 
 * signature: uint __stdcall FUN_50009670(int param_1, undefined4 * param_2)
 * body: 50009670-500096b0
 */

uint FUN_50009670(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003f080(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


