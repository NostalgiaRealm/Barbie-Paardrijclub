
/* ==== sub_003053c1 @ 003053c1 ==== 
 * signature: undefined sub_003053c1(void)
 * body: 003053c1-003054fa
 */

int sub_003053c1(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  int local_18 [2];
  int local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_10 = *(int *)(param_1 + 0x30);
  local_8 = *(uint *)(param_1 + 0x28) & 0x1f;
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x10) & 2) != 0) {
    local_8 = local_8 | 0x20;
  }
  if (local_10 == 0) {
    local_10 = 1;
  }
  uVar3 = relocation_candidate_001001a0(0,local_10,*(int *)(*(int *)(in_ECX + 4) + 0x14) << 0x10,0);
  uVar7 = (int)(uVar3 - 0x10000) >> 0x1f;
  uVar4 = uVar3 - 0x10000 ^ uVar7;
  if (uVar4 != uVar7 && -1 < (int)(uVar4 - uVar7)) {
    puVar1 = (uint *)(param_1 + 100);
    puVar2 = (uint *)(param_1 + 0x60);
    uVar4 = uVar3 >> 0x10;
    *(uint *)(param_1 + 0x5c) = uVar3 << 0x10;
    *puVar1 = uVar4;
    *puVar2 = uVar4;
    *puVar1 = uVar4 + 1;
    if ((*(byte *)(param_1 + 0x28) & 2) != 0) {
      *puVar2 = uVar4 * 2;
      *puVar1 = (uVar4 + 1) * 2;
    }
    if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
      *puVar2 = *puVar2 << 1;
      *puVar1 = *puVar1 << 1;
    }
    local_8 = local_8 | 0x40;
  }
  if ((*(int *)(param_1 + 0x38) != 0xffff) || (*(int *)(param_1 + 0x3c) != 0xffff)) {
    local_8 = local_8 | 0x80;
  }
  local_10 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc);
  local_18[0] = *param_2 + *(int *)(param_1 + 0xc);
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x10) & 1) == 0) {
    iVar6 = param_4 * 4 + *(int *)(in_ECX + 0x10);
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x10) + param_4 * 2;
  }
  if ((*(byte *)(param_1 + 0x29) & 1) != 0) {
    param_3 = 0x7fffffff;
  }
  local_c = iVar6;
  iVar5 = (**(code **)(local_8 * 4 + 0x400000))
                    (param_1,param_3,local_10,&local_c,*(undefined4 *)(in_ECX + 0x18),local_18);
  if (iVar5 != 0) {
    local_18[0] = local_10;
  }
  *param_2 = local_18[0] - *(int *)(param_1 + 0xc);
  *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
  if ((local_8 & 0x20) == 0) {
    iVar6 = local_c - iVar6 >> 2;
  }
  else {
    iVar6 = (local_c - iVar6 >> 2) - (local_c - iVar6 >> 0x1f) >> 1;
  }
  return iVar6;
}


