
/* ==== FUN_50039190 @ 50039190 ==== 
 * signature: bool __stdcall FUN_50039190(int * param_1, char * param_2, undefined4 * param_3)
 * body: 50039190-5003919d
 */

bool FUN_50039190(int *param_1,char *param_2,undefined4 *param_3)

{
  undefined3 extraout_var;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 auStack_5c [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  bVar5 = &stack0x00000000 == (undefined1 *)0x5c;
  puVar4 = auStack_5c;
  for (iVar1 = 0x17; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_5c[0] = 0x5c;
  uStack_4c = *(undefined4 *)param_2;
  uStack_48 = *(undefined4 *)(param_2 + 4);
  uStack_44 = *(undefined4 *)(param_2 + 8);
  uStack_40 = *(undefined4 *)(param_2 + 0xc);
  auStack_5c[1] = 2;
  iVar1 = 0x10;
  pcVar2 = param_2;
  pcVar3 = &DAT_5004b0a0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar1 = (**(code **)(*param_1 + 0x20))(param_1,auStack_5c,param_3);
    return iVar1 == 0;
  }
  bVar5 = FUN_50039260();
  if (CONCAT31(extraout_var,bVar5) != 0) {
    puVar4 = param_3;
    for (iVar1 = 0x6b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *param_3 = 0x1ac;
    param_3[1] = *(undefined4 *)param_2;
    param_3[2] = *(undefined4 *)(param_2 + 4);
    param_3[3] = *(undefined4 *)(param_2 + 8);
    param_3[4] = *(undefined4 *)(param_2 + 0xc);
    return true;
  }
  return false;
}


