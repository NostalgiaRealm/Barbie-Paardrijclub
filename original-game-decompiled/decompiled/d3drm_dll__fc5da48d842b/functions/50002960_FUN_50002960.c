
/* ==== FUN_50002960 @ 50002960 ==== 
 * signature: undefined4 __stdcall FUN_50002960(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 * param_4)
 * body: 50002960-500029cc
 */

undefined4 FUN_50002960(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  uVar3 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_4 == (undefined4 *)0x0) {
    uVar3 = FUN_500134a0(0x88760316);
  }
  else {
    pcVar6 = &DAT_5004b360;
    uVar5 = 0;
    puVar4 = &DAT_5004b1c0;
    *param_4 = 0;
    iVar1 = FUN_5002f010(param_2,param_3,1);
    puVar2 = FUN_500040e0(iVar1,puVar4,uVar5,pcVar6);
    *param_4 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


