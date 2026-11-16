
/* ==== relocation_candidate_003073f2 @ 003073f2 ==== 
 * signature: undefined relocation_candidate_003073f2(void)
 * body: 003073f2-00307513
 */

void relocation_candidate_003073f2(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  uint local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_2 + 0x2c);
  uVar2 = *(uint *)(param_2 + 0xa8);
  *(uint *)(param_2 + 0xa8) = 0;
  if (iVar1 == 0) {
    return;
  }
  uVar6 = *(uint *)(iVar1 + 0x1c);
  if ((uVar2 & 1) == 0) {
    if ((uVar2 & 2) == 0) goto LAB_0030743f;
    uVar3 = uVar6 & 0xffdfffff;
  }
  else {
    uVar3 = uVar6 | 0x200000;
  }
  *(uint *)(iVar1 + 0x1c) = uVar3;
LAB_0030743f:
  iVar4 = (param_1 + -1) * 0x78;
  local_14 = 8;
  local_c = 0xc;
  local_8 = 0;
  local_10 = iVar1;
  iVar4 = relocation_candidate_00100ee4
                    (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x16c),
                     *(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x120),&local_14,&local_c);
  if (iVar4 != 0) {
    *(uint *)(iVar1 + 0x1c) = uVar6;
  }
  *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
  if (param_2 != 0) {
    if ((*(byte *)(iVar1 + 0x1e) & 0x20) == 0) {
      *(byte *)(param_2 + 0x24) = *(byte *)(param_2 + 0x24) & 0xdf;
    }
    else {
      *(byte *)(param_2 + 0x24) = *(byte *)(param_2 + 0x24) | 0x20;
    }
  }
  if ((((local_8 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 1) != 0)) &&
     ((*(uint *)(param_2 + 0x24) & 0x10) == 0)) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 0x10;
    if (local_4 < *(uint *)(param_2 + 0x28)) {
      *(uint *)(param_2 + 0xa4) = local_4;
    }
    else {
      *(undefined4 *)(param_2 + 0xa4) = 0;
    }
  }
  uVar6 = 0;
  if (*(int *)(param_2 + 0x28) != 0) {
    piVar5 = (int *)(param_2 + 0x2c);
    do {
      iVar1 = *piVar5;
      if ((uVar2 & 1) == 0) {
        if ((uVar2 & 2) != 0) {
          *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) & 0xdf;
        }
      }
      else {
        *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) | 0x20;
      }
      piVar5 = piVar5 + 1;
      uVar6 = uVar6 + 1;
      *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
    } while (uVar6 < *(uint *)(param_2 + 0x28));
  }
  return;
}


