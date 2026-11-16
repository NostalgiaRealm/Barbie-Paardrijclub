
/* ==== FUN_50001620 @ 50001620 ==== 
 * signature: undefined4 __stdcall FUN_50001620(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 50001620-50001694
 */

undefined4 FUN_50001620(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  uVar3 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_3 == (undefined4 *)0x0) {
    uVar3 = FUN_500134a0(0x88760316);
  }
  else {
    *param_3 = 0;
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_2 + 8) + 0xc);
    }
    pcVar6 = &DAT_5004b2f0;
    uVar5 = 0;
    puVar4 = &DAT_5004b170;
    iVar1 = FUN_5003a560(iVar1);
    puVar2 = FUN_500040e0(iVar1,puVar4,uVar5,pcVar6);
    *param_3 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


