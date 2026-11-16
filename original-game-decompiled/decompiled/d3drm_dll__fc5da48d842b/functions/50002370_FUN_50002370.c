
/* ==== FUN_50002370 @ 50002370 ==== 
 * signature: undefined4 __stdcall FUN_50002370(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, undefined4 * param_8)
 * body: 50002370-5000240f
 */

undefined4
FUN_50002370(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 *param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  uVar5 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_8 == (undefined4 *)0x0) {
    uVar5 = FUN_500134a0(0x88760316);
  }
  else {
    iVar3 = 0;
    *param_8 = 0;
    if (param_3 != 0) {
      iVar3 = *(int *)(*(int *)(param_3 + 8) + 0xc);
    }
    iVar4 = 0;
    if (param_2 != 0) {
      iVar4 = *(int *)(*(int *)(param_2 + 8) + 0xc);
    }
    pcVar8 = &DAT_5004b2d0;
    uVar7 = 0;
    puVar6 = &DAT_5004b160;
    piVar1 = FUN_50036a50(iVar4,iVar3,param_4,param_5,param_6,param_7);
    puVar2 = FUN_500040e0((int)piVar1,puVar6,uVar7,pcVar8);
    *param_8 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar5 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar5;
}


