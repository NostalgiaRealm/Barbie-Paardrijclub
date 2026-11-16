
/* ==== sub_001020e8 @ 001020e8 ==== 
 * signature: undefined sub_001020e8(void)
 * body: 001020e8-001021e8
 */

undefined4
sub_001020e8(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x10) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    iVar2 = relocation_candidate_00100d8d(param_1[1],uVar1);
    iVar3 = relocation_candidate_00100d8d(param_1[2],uVar1);
    iVar4 = relocation_candidate_001011b6(iVar2,uVar1);
    if (((((iVar4 != 0) && (iVar4 = relocation_candidate_001011b6(iVar3,uVar1), iVar4 != 0)) &&
         (((*(uint *)(iVar2 + 4) & 0x80) != 0 &&
          (((*(uint *)(iVar2 + 0x1c) & 0x100000) == 0 && ((*(uint *)(iVar3 + 4) & 0x80) != 0))))))
        && ((*(uint *)(iVar3 + 0x1c) & 0x100000) == 0)) &&
       ((*(int *)(iVar3 + 0x10) == *(int *)(iVar2 + 0x10) &&
        (*(int *)(iVar3 + 0x14) == *(int *)(iVar2 + 0x14))))) {
      local_14 = 0x10;
      local_8 = param_1[3];
      local_10 = iVar2;
      local_c = iVar3;
      uVar5 = relocation_candidate_00100ee4
                        (*(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x174),
                         *(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x120),&local_14,0);
      *param_3 = uVar5;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}


