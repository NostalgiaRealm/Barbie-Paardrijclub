
/* ==== FUN_500018d0 @ 500018d0 ==== 
 * signature: undefined4 __stdcall FUN_500018d0(undefined4 param_1, undefined4 * param_2)
 * body: 500018d0-50001930
 */

undefined4 FUN_500018d0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  uVar3 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = FUN_500134a0(0x88760316);
  }
  else {
    pcVar6 = &DAT_5004b3b0;
    *param_2 = 0;
    uVar5 = 0;
    puVar4 = &DAT_5004b200;
    iVar1 = FUN_50025d70();
    puVar2 = FUN_500040e0(iVar1,puVar4,uVar5,pcVar6);
    *param_2 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


