
/* ==== FUN_56661c50 @ 56661c50 ==== 
 * signature: undefined4 __stdcall FUN_56661c50(char * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, int param_6)
 * body: 56661c50-56661dc4
 */

undefined4
FUN_56661c50(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar3 = -(uint)(param_4[2] == 0);
  bVar7 = (*(uint *)(param_6 + 4) & 2) == 0;
  if (!bVar7) {
    iVar2 = 0x10;
    pcVar4 = (char *)(param_6 + 0x10);
    pcVar5 = param_1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (!bVar7) {
      return 1;
    }
  }
  uVar1 = *(uint *)(param_6 + 4);
  if (((uVar1 & 4) != 0) && (*(int *)(param_6 + 8) != iVar3 + 1)) {
    return 1;
  }
  if (((uVar1 & 1) != 0) &&
     (((param_4[2] & *(uint *)(param_6 + 0xc)) == 0 &&
      ((param_5[2] & *(uint *)(param_6 + 0xc)) == 0)))) {
    return 1;
  }
  if ((uVar1 & 8) != 0) {
    iVar2 = FUN_56661dd0(uVar1,param_6 + 0x24,(int)(param_4 + 0x19));
    if (iVar2 == 0) {
      iVar2 = FUN_56661dd0(*(uint *)(param_6 + 4),param_6 + 0x24,(int)(param_5 + 0x19));
      if (iVar2 == 0) {
        return 1;
      }
    }
  }
  if ((*(uint *)(param_6 + 4) & 0x10) != 0) {
    iVar2 = FUN_56661dd0(*(uint *)(param_6 + 4),param_6 + 0x24,(int)(param_4 + 0xb));
    if (iVar2 == 0) {
      iVar2 = FUN_56661dd0(*(uint *)(param_6 + 4),param_6 + 0x24,(int)(param_5 + 0xb));
      if (iVar2 == 0) {
        return 1;
      }
    }
  }
  if (*(int *)(param_6 + 0x5c) == 0) {
    if (iVar3 == -1) {
      *(undefined4 *)(param_6 + 0x60) = 1;
      goto LAB_56661d7d;
    }
  }
  else if (iVar3 == -1) {
    return 1;
  }
  *(undefined4 *)(param_6 + 0x5c) = 1;
LAB_56661d7d:
  *(undefined4 *)(param_6 + 0x68) = *(undefined4 *)param_1;
  *(undefined4 *)(param_6 + 0x6c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_6 + 0x70) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_6 + 0x74) = *(undefined4 *)(param_1 + 0xc);
  puVar6 = (undefined4 *)(param_6 + 0x78);
  for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar6 = (undefined4 *)(param_6 + 0x144);
  for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *param_5;
    param_5 = param_5 + 1;
    puVar6 = puVar6 + 1;
  }
  return 1;
}


