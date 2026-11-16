
/* ==== FUN_5000c670 @ 5000c670 ==== 
 * signature: undefined4 __stdcall FUN_5000c670(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5000c670-5000c6b6
 */

undefined4 FUN_5000c670(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5002db50(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


