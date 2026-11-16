
/* ==== FUN_500022c0 @ 500022c0 ==== 
 * signature: uint __stdcall FUN_500022c0(undefined4 param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 500022c0-5000236b
 */

uint FUN_500022c0(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  uVar3 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_50051a70);
    uVar3 = FUN_500134b0(0x88760316);
    return uVar3;
  }
  if (param_4 == (int *)0x0) {
    uVar3 = FUN_500134a0(0x88760316);
  }
  else {
    pcVar6 = &DAT_5004b440;
    uVar5 = 0;
    *param_4 = 0;
    puVar4 = &DAT_5004b210;
    iVar1 = FUN_500318c0(FUN_50002210,param_3);
    puVar2 = FUN_500040e0(iVar1,puVar4,uVar5,pcVar6);
    *param_4 = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = FUN_50013490();
    }
    if (*param_4 == 0) {
      iRam00000018 = param_2;
    }
    else {
      *(int *)(*(int *)(*param_4 + 8) + 0x18) = param_2;
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


