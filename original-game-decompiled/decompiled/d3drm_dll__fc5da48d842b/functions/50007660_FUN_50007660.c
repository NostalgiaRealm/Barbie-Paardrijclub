
/* ==== FUN_50007660 @ 50007660 ==== 
 * signature: int __stdcall FUN_50007660(int param_1, undefined4 * param_2)
 * body: 50007660-500076e4
 */

int FUN_50007660(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  EnterCriticalSection(DAT_50051a70);
  DAT_50051afc = 0;
  if (param_2 == (undefined4 *)0x0) {
    FUN_500134a0(0x88760316);
  }
  else {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
    }
    pcVar5 = &DAT_5004b2e0;
    uVar4 = 0;
    puVar3 = &DAT_5004b170;
    iVar2 = FUN_5003b470(iVar2);
    puVar1 = FUN_500040e0(iVar2,puVar3,uVar4,pcVar5);
    *param_2 = puVar1;
  }
  iVar2 = FUN_50013490();
  if ((iVar2 < 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}


