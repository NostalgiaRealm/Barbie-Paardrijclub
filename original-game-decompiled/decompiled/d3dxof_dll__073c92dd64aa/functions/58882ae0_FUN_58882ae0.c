
/* ==== FUN_58882ae0 @ 58882ae0 ==== 
 * signature: undefined4 __stdcall FUN_58882ae0(int param_1, char * param_2, undefined4 * param_3)
 * body: 58882ae0-58882d4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58882ae0(int param_1,char *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_3 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_3 = 0;
  if (param_2 == (char *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  iVar4 = 0x10;
  bVar9 = false;
  pcVar7 = param_2;
  pcVar8 = &DAT_58896020;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    piVar2 = FUN_58882ea0(*(int *)(param_1 + 4),0x58897238);
    *param_3 = piVar2;
    _DAT_588970a0 = 0;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x9980000;
  }
  iVar4 = 0x10;
  bVar9 = false;
  pcVar7 = param_2;
  pcVar8 = &DAT_58896040;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    uVar3 = 0;
    bVar9 = DAT_588970a8 == 0;
    puVar5 = DAT_588970ac;
    if (!bVar9) {
      do {
        iVar4 = 0x10;
        pcVar7 = *(char **)(*(int *)(param_1 + 4) + 4);
        pcVar8 = (char *)*puVar5;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          piVar2 = FUN_58882ea0(*(int *)(param_1 + 4),0x588972c8);
          *param_3 = piVar2;
          _DAT_588970a0 = 0;
          LeaveCriticalSection(DAT_5889c56c);
          return 0x9980000;
        }
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 3;
        bVar9 = uVar3 == DAT_588970a8;
      } while (uVar3 < DAT_588970a8);
    }
  }
  uVar3 = 0;
  bVar9 = DAT_588970a8 == 0;
  puVar5 = DAT_588970ac;
  if (!bVar9) {
    do {
      iVar4 = 0x10;
      pcVar7 = param_2;
      pcVar8 = (char *)*puVar5;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar9 = *pcVar7 == *pcVar8;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        iVar4 = 0x10;
        bVar9 = true;
        pcVar7 = param_2;
        pcVar8 = *(char **)(*(int *)(param_1 + 4) + 4);
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          piVar2 = FUN_58882ea0(*(int *)(param_1 + 4),puVar5[1]);
          *param_3 = piVar2;
          _DAT_588970a0 = 0;
          LeaveCriticalSection(DAT_5889c56c);
          return 0x9980000;
        }
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 3;
      bVar9 = uVar3 == DAT_588970a8;
    } while (uVar3 < DAT_588970a8);
  }
  ppuVar6 = &PTR_DAT_588970b0;
  puVar1 = PTR_DAT_588970b0;
  do {
    if (puVar1 == (undefined *)0x0) {
      _DAT_588970a0 = 2;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980002;
    }
    iVar4 = 0x10;
    bVar9 = false;
    pcVar7 = param_2;
    pcVar8 = *ppuVar6;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (bVar9) {
      iVar4 = 0x10;
      bVar9 = true;
      pcVar7 = param_2;
      pcVar8 = *(char **)(*(int *)(param_1 + 4) + 4);
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar9 = *pcVar7 == *pcVar8;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        piVar2 = FUN_58882ea0(*(int *)(param_1 + 4),(int)ppuVar6[1]);
        *param_3 = piVar2;
        _DAT_588970a0 = 0;
        LeaveCriticalSection(DAT_5889c56c);
        return 0x9980000;
      }
    }
    puVar1 = ppuVar6[3];
    ppuVar6 = ppuVar6 + 3;
  } while( true );
}


