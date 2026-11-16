
/* ==== FUN_50003a10 @ 50003a10 ==== 
 * signature: undefined4 __stdcall FUN_50003a10(int param_1, char * param_2)
 * body: 50003a10-50003aaf
 */

undefined4 FUN_50003a10(int param_1,char *param_2)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  bool bVar9;
  
  uVar4 = 0;
  EnterCriticalSection(DAT_50051a70);
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    uVar4 = FUN_500134a0(0x8876030d);
  }
  else {
    ppuVar5 = &PTR_DAT_5004d278;
    puVar2 = PTR_DAT_5004d278;
    while (bVar8 = puVar2 == (undefined *)0x0, !bVar8) {
      iVar3 = 0x10;
      pcVar6 = *ppuVar5;
      pcVar7 = *(char **)(param_1 + 8);
      do {
        bVar9 = bVar8;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pcVar6 == *pcVar7;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
        bVar9 = bVar8;
      } while (bVar8);
      bVar8 = true;
      if (bVar9) break;
      ppuVar1 = ppuVar5 + 1;
      ppuVar5 = ppuVar5 + 1;
      puVar2 = *ppuVar1;
    }
    iVar3 = 0x10;
    pcVar6 = param_2;
    pcVar7 = ppuVar5[1];
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar6 == *pcVar7;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (!bVar8) {
      iVar3 = 0x10;
      pcVar6 = "";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *param_2 == *pcVar6;
        param_2 = param_2 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar8);
      if (!bVar8) {
        uVar4 = 0x80040111;
        goto LAB_50003a99;
      }
    }
    iRam00000000 = param_1;
    FUN_500039d0(param_1);
  }
LAB_50003a99:
  LeaveCriticalSection(DAT_50051a70);
  return uVar4;
}


