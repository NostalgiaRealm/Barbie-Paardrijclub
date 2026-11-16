
/* ==== FUN_50002c50 @ 50002c50 ==== 
 * signature: undefined4 __stdcall FUN_50002c50(int param_1, char * param_2, undefined4 * param_3)
 * body: 50002c50-50002ca7
 */

undefined4 FUN_50002c50(int param_1,char *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  puVar1 = *(undefined4 **)(iVar3 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = FUN_50002ac0(param_1,param_2,param_3);
  }
  else {
    uVar2 = (**(code **)*puVar1)(puVar1,param_2);
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


