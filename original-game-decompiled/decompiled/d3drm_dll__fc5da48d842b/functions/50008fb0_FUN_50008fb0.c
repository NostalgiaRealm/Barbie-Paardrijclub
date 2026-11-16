
/* ==== FUN_50008fb0 @ 50008fb0 ==== 
 * signature: int __stdcall FUN_50008fb0(int param_1, uint param_2, undefined4 * param_3)
 * body: 50008fb0-50009039
 */

int FUN_50008fb0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  EnterCriticalSection(DAT_50051a70);
  DAT_50051afc = 0;
  if (param_3 == (undefined4 *)0x0) {
    FUN_500134a0(0x88760316);
  }
  else {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
    }
    pcVar5 = &DAT_5004b390;
    uVar4 = 0;
    puVar3 = &DAT_5004b1e0;
    iVar2 = FUN_5001c290(iVar2,param_2);
    puVar1 = FUN_500040e0(iVar2,puVar3,uVar4,pcVar5);
    *param_3 = puVar1;
  }
  iVar2 = FUN_50013490();
  if ((iVar2 < 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0;
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}


