
/* ==== FUN_70043390 @ 70043390 ==== 
 * signature: int __cdecl FUN_70043390(int param_1, int param_2, undefined4 param_3, undefined4 * param_4)
 * body: 70043390-700434e9
 */

int __cdecl FUN_70043390(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  bool bVar10;
  char *local_4;
  
  bVar1 = false;
  pcVar6 = *(char **)(param_1 + 0x54);
  pcVar2 = (char *)0x0;
  while (local_4 = pcVar6, local_4 != (char *)0x0) {
    bVar10 = !bVar1;
    if (!bVar10) goto LAB_70043440;
    iVar3 = 0x10;
    pcVar6 = local_4;
    pcVar8 = (char *)(param_2 + 8);
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar10 = *pcVar6 == *pcVar8;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar10);
    if (bVar10) {
      bVar1 = true;
      pcVar6 = local_4;
    }
    else {
      pcVar6 = *(char **)(local_4 + 0x24);
      pcVar2 = local_4;
    }
  }
  if (!bVar1) {
    iVar3 = FUN_700432d0(param_1,(int *)&local_4,param_2);
    if (iVar3 < 0) {
      return iVar3;
    }
    if ((param_4 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0xffffffff)) {
      uVar5 = *(uint *)(param_1 + 0x40);
      puVar7 = *(undefined4 **)(local_4 + 0x18);
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *param_4;
        param_4 = param_4 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
    }
    *(undefined4 *)(local_4 + 0x24) = *(undefined4 *)(param_1 + 0x54);
    *(char **)(param_1 + 0x54) = local_4;
  }
LAB_70043440:
  uVar5 = *(uint *)(param_2 + 0x1c);
  puVar7 = (undefined4 *)(param_2 + 0x30);
  puVar9 = (undefined4 *)(*(int *)(local_4 + 0x10) + *(int *)(param_2 + 0x20));
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  *(int *)(local_4 + 0x20) = *(int *)(local_4 + 0x20) + 1;
  if (*(int *)(local_4 + 0x1c) != *(int *)(local_4 + 0x20)) {
    return 0;
  }
  LeaveCriticalSection(DAT_70067d18);
  iVar3 = FUN_70054680(*(undefined4 *)(param_1 + 4),*(undefined4 *)(local_4 + 0x10),
                       *(undefined4 *)(local_4 + 0x14),*(undefined4 *)(local_4 + 0x18));
  EnterCriticalSection(DAT_70067d18);
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(local_4 + 0x24);
  }
  else {
    *(undefined4 *)(pcVar2 + 0x24) = *(undefined4 *)(local_4 + 0x24);
  }
  FUN_700432a0(local_4);
  return iVar3;
}


