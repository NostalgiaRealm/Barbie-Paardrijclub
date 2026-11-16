
/* ==== FUN_50009330 @ 50009330 ==== 
 * signature: uint __stdcall FUN_50009330(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 50009330-50009376
 */

uint FUN_50009330(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003ea40(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


