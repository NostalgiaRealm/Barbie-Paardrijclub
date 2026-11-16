
/* ==== FUN_50002160 @ 50002160 ==== 
 * signature: undefined4 __stdcall FUN_50002160(undefined4 param_1, int param_2, int param_3, float param_4, float param_5, float param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 * param_10)
 * body: 50002160-50002209
 */

undefined4
FUN_50002160(undefined4 param_1,int param_2,int param_3,float param_4,float param_5,float param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  uVar4 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_10 == (undefined4 *)0x0) {
    uVar4 = FUN_500134a0(0x88760316);
  }
  else {
    iVar2 = 0;
    *param_10 = 0;
    if (param_3 != 0) {
      iVar2 = *(int *)(*(int *)(param_3 + 8) + 0xc);
    }
    iVar3 = 0;
    if (param_2 != 0) {
      iVar3 = *(int *)(*(int *)(param_2 + 8) + 0xc);
    }
    pcVar7 = &DAT_5004b450;
    uVar6 = 0;
    puVar5 = &DAT_5004b220;
    iVar2 = FUN_500312f0(iVar3,iVar2,param_4,param_5,param_6,param_7,param_8,param_9);
    puVar1 = FUN_500040e0(iVar2,puVar5,uVar6,pcVar7);
    *param_10 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar4;
}


