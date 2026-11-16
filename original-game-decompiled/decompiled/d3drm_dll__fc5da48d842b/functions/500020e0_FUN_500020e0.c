
/* ==== FUN_500020e0 @ 500020e0 ==== 
 * signature: undefined4 __stdcall FUN_500020e0(undefined4 param_1, undefined4 param_2, float param_3, float param_4, float param_5, undefined4 * param_6)
 * body: 500020e0-50002154
 */

undefined4
FUN_500020e0(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  uVar3 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_6 == (undefined4 *)0x0) {
    uVar3 = FUN_500134a0(0x88760316);
  }
  else {
    pcVar6 = &DAT_5004b350;
    uVar5 = 0;
    puVar4 = &DAT_5004b1b0;
    *param_6 = 0;
    iVar1 = FUN_50022be0(param_2,param_3,param_4,param_5);
    puVar2 = FUN_500040e0(iVar1,puVar4,uVar5,pcVar6);
    *param_6 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


