
/* ==== FUN_70005ad0 @ 70005ad0 ==== 
 * signature: int __stdcall FUN_70005ad0(int param_1)
 * body: 70005ad0-70005c2b
 */

int FUN_70005ad0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 *local_108;
  int local_104;
  char local_100 [256];
  
  *(undefined4 *)(param_1 + 0x10) = 0x18;
  *(undefined4 *)(param_1 + 0x14) = 0x10;
  *(undefined4 *)(param_1 + 0x1c) = 0x100;
  puVar11 = (undefined4 *)(param_1 + 0x28);
  *(undefined4 **)(param_1 + 0x24) = puVar11;
  iVar2 = GetKeyboardType(0);
  *(int *)(param_1 + 8) = iVar2;
  uVar3 = 0;
  puVar9 = puVar11;
  do {
    if ((uVar3 != 0xaa) && (uVar3 != 0xb6)) {
      *puVar9 = &DAT_7000f130;
      puVar9[1] = uVar3;
      puVar9[2] = CONCAT31((uint3)uVar3 & 0xffff,4);
    }
    puVar9 = puVar9 + 4;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x100);
  local_10c = 0x100;
  local_110 = 0x100;
  local_104 = 0;
  iVar2 = *(int *)(param_1 + 8);
  local_108 = puVar11;
  if (iVar2 == 7) {
    uVar3 = FUN_700059b0(param_1,(int)&local_110);
    if (uVar3 == 0) {
      return -0x7fffbffb;
    }
  }
  else if (iVar2 == 1) {
    uVar3 = 1;
  }
  else if (iVar2 == 3) {
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
  }
  iVar2 = FUN_70008a90(&local_110,(LPVOID)(param_1 + 0xc));
  if (iVar2 < 0) {
    return -0x7fffbffb;
  }
  pcVar10 = local_100;
  for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
    pcVar10[0] = '\0';
    pcVar10[1] = '\0';
    pcVar10[2] = '\0';
    pcVar10[3] = '\0';
    pcVar10 = pcVar10 + 4;
  }
  uVar8 = 0;
  puVar11 = (undefined4 *)(param_1 + 0x28);
  do {
    bVar6 = (byte)uVar8;
    if (local_104 != 0) {
      bVar6 = *(byte *)(local_104 + uVar8);
    }
    uVar4 = (uint)bVar6;
    bVar1 = DirectInputData_70005650[uVar4];
    if (((bVar1 & uVar3) != 0) && (local_100[uVar4] == '\0')) {
      local_100[uVar4] = '\x01';
      *puVar11 = &DAT_7000f130;
      puVar11[1] = uVar4;
      if ((bVar1 & uVar3 & 0x10) == 0) {
        uVar5 = CONCAT31((uint3)bVar6,4);
      }
      else {
        uVar5 = CONCAT31((uint3)bVar6,8);
      }
      puVar11[2] = uVar5;
      puVar11 = puVar11 + 4;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x100);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  return iVar2;
}


