
/* ==== relocation_candidate_00101a5e @ 00101a5e ==== 
 * signature: undefined relocation_candidate_00101a5e(void)
 * body: 00101a5e-00101ba5
 */

undefined4
relocation_candidate_00101a5e
          (undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_c;
  undefined1 local_8 [4];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 != 0x14) || (param_4 != 4)) || (param_1 == (undefined4 *)0x0)) ||
     ((uVar3 = sub_00100d64(*param_1), 8 < uVar3 ||
      (sub_00100dce(param_1[1],&local_c,local_8), local_c == -1)))) {
    *param_3 = 0x80070057;
    return 0;
  }
  iVar5 = *(int *)(BYTE_ARRAY_0010029c + uVar3 * 0x78 + 0x128) + local_c * 0xb4;
  if ((*(uint *)(iVar5 + 0x24) & 0xc0) != 0) {
    *param_3 = 0x80004001;
    return 0;
  }
  if (*(int *)(BYTE_ARRAY_0010029c + uVar3 * 0x78 + 0x13c) == 0) {
    *param_3 = 0x80004001;
    return 0;
  }
  *(byte *)(iVar5 + 0xa0) = *(byte *)(iVar5 + 0xa0) | 4;
  *(undefined4 *)(iVar5 + 0x8c) = param_1[4];
  uVar3 = param_1[3];
  *(uint *)(iVar5 + 0x90) = uVar3;
  if ((param_1[3] == 0) && ((uint)param_1[2] <= *(uint *)(iVar5 + 0x88))) {
    iVar4 = *(uint *)(iVar5 + 0x88) + 2;
  }
  else {
    uVar1 = param_1[2];
    if ((uVar1 == 0) && (param_1[4] != 0)) {
      iVar4 = *(int *)(iVar5 + 0x88) + 2;
    }
    else {
      uVar2 = *(uint *)(iVar5 + 0x88);
      if (uVar1 <= uVar2) {
        if (uVar3 == 0) {
          *(uint *)(iVar5 + 0x94) = uVar2 + 2;
        }
        else {
          param_1[2] = *(int *)(iVar5 + 0x90) * ((uVar2 - uVar1) / uVar3 + 1) + uVar1;
        }
      }
      iVar4 = param_1[2];
    }
  }
  *(int *)(iVar5 + 0x94) = iVar4;
  *param_3 = 0;
  return 0;
}


