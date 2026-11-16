
/* ==== FUN_baab1170 @ baab1170 ==== 
 * signature: undefined4 __cdecl FUN_baab1170(int * param_1, int param_2)
 * body: baab1170-baab12c4
 */

undefined4 __cdecl FUN_baab1170(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  bool bVar7;
  
  iVar3 = param_1[1];
  uVar1 = *(uint *)(param_2 + 4);
  bVar7 = (uVar1 & 1) == 0;
  if (!bVar7) {
    iVar2 = 4;
    piVar5 = param_1 + 8;
    pcVar4 = (char *)(param_2 + 0x68);
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = (char)*piVar5 == *pcVar4;
      piVar5 = (int *)((int)piVar5 + 1);
      pcVar4 = pcVar4 + 1;
    } while (bVar7);
    if (!bVar7) {
      return 0;
    }
  }
  if (((uVar1 & 2) != 0) && ((uint)*(ushort *)(iVar3 + 0x1c) != *(uint *)(param_2 + 8))) {
    return 0;
  }
  if (((uVar1 & 4) != 0) && ((uint)*(ushort *)(iVar3 + 0x1e) != *(uint *)(param_2 + 0xc))) {
    return 0;
  }
  if (((uVar1 & 0x800) != 0) && (*(int *)(iVar3 + 0x14) != *(int *)(param_2 + 0x24))) {
    return 0;
  }
  bVar7 = (uVar1 & 0x4000) == 0;
  if (!bVar7) {
    iVar2 = 8;
    piVar5 = param_1 + 0xd;
    pcVar4 = (char *)(param_2 + 0x30);
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = (char)*piVar5 == *pcVar4;
      piVar5 = (int *)((int)piVar5 + 1);
      pcVar4 = pcVar4 + 1;
    } while (bVar7);
    if (!bVar7) {
      return 0;
    }
  }
  bVar7 = (uVar1 & 0x10000) == 0;
  if (!bVar7) {
    iVar2 = 8;
    piVar5 = param_1 + 0xf;
    pcVar4 = (char *)(param_2 + 0x40);
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = (char)*piVar5 == *pcVar4;
      piVar5 = (int *)((int)piVar5 + 1);
      pcVar4 = pcVar4 + 1;
    } while (bVar7);
    if (!bVar7) {
      return 0;
    }
  }
  if (((uVar1 & 0x20) != 0) && (*(int *)(param_2 + 0x14) != param_1[0xc])) {
    return 0;
  }
  if (((uVar1 & 0x20000) != 0) && (*(int *)(*param_1 + 0x18) != *(int *)(param_2 + 0x18))) {
    return 0;
  }
  if ((uVar1 & 0x1000) != 0) {
    if ((param_1[7] & 0x2000U) == 0) {
      return 0;
    }
    iVar2 = 0x20;
    bVar7 = false;
    pcVar4 = (char *)(iVar3 + 0x28);
    pcVar6 = (char *)(param_2 + 0x48);
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar4 == *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      return 0;
    }
  }
  if ((param_1[7] & 0x4000U) == 0) {
    if ((uVar1 & 0xa000) != 0) {
      return 0;
    }
  }
  else {
    bVar7 = (uVar1 & 0x2000) == 0;
    if (!bVar7) {
      iVar3 = 8;
      piVar5 = param_1 + 0x15;
      pcVar4 = (char *)(param_2 + 0x28);
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = (char)*piVar5 == *pcVar4;
        piVar5 = (int *)((int)piVar5 + 1);
        pcVar4 = pcVar4 + 1;
      } while (bVar7);
      if (!bVar7) {
        return 0;
      }
    }
    bVar7 = (uVar1 & 0x8000) == 0;
    if (!bVar7) {
      iVar3 = 8;
      piVar5 = param_1 + 0x13;
      pcVar4 = (char *)(param_2 + 0x38);
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = (char)*piVar5 == *pcVar4;
        piVar5 = (int *)((int)piVar5 + 1);
        pcVar4 = pcVar4 + 1;
      } while (bVar7);
      if (!bVar7) {
        return 0;
      }
    }
  }
  return 1;
}


