
/* ==== FUN_50006100 @ 50006100 ==== 
 * signature: int __stdcall FUN_50006100(int param_1, undefined4 * param_2)
 * body: 50006100-50006184
 */

int FUN_50006100(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  EnterCriticalSection(DAT_50051a70);
  DAT_50051afc = 0;
  if (param_2 == (undefined4 *)0x0) {
    FUN_500134a0(0x88760316);
  }
  else {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xc);
    }
    pcVar6 = &DAT_5004b2e0;
    uVar5 = 0;
    puVar4 = &DAT_5004b170;
    uVar1 = FUN_5003b1e0(iVar3);
    puVar2 = FUN_500040e0(uVar1,puVar4,uVar5,pcVar6);
    *param_2 = puVar2;
  }
  iVar3 = FUN_50013490();
  if ((iVar3 < 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar3;
}


