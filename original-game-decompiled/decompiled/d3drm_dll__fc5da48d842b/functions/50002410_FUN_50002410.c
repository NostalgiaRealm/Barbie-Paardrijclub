
/* ==== FUN_50002410 @ 50002410 ==== 
 * signature: undefined4 __stdcall FUN_50002410(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, undefined4 * param_17)
 * body: 50002410-500024cf
 */

undefined4
FUN_50002410(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 *param_17)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  uVar3 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_17 == (undefined4 *)0x0) {
    uVar3 = FUN_500134a0(0x88760316);
  }
  else {
    iVar2 = 0;
    *param_17 = 0;
    if (param_3 != 0) {
      iVar2 = *(int *)(*(int *)(param_3 + 8) + 0xc);
    }
    pcVar6 = &DAT_5004b380;
    uVar5 = 0;
    puVar4 = &DAT_5004b1d0;
    iVar2 = FUN_50033940(param_2,iVar2,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    puVar1 = FUN_500040e0(iVar2,puVar4,uVar5,pcVar6);
    *param_17 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      uVar3 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


