
/* ==== FUN_50001860 @ 50001860 ==== 
 * signature: undefined4 __stdcall FUN_50001860(undefined4 param_1, undefined4 * param_2)
 * body: 50001860-500018c0
 */

undefined4 FUN_50001860(undefined4 param_1,undefined4 *param_2)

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
    pcVar6 = &DAT_5004b3a0;
    *param_2 = 0;
    uVar5 = 0;
    puVar4 = &DAT_5004b1f0;
    iVar1 = FUN_50024ab0();
    puVar2 = FUN_500040e0(iVar1,puVar4,uVar5,pcVar6);
    *param_2 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


