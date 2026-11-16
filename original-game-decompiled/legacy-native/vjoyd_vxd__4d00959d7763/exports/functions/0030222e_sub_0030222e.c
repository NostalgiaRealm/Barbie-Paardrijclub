
/* ==== sub_0030222e @ 0030222e ==== 
 * signature: undefined sub_0030222e(void)
 * body: 0030222e-00302433
 */

int sub_0030222e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = relocation_candidate_002000ac(param_2,0,0,0,0,0,0,&local_c,&local_10,&local_20,0,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_c != 0) {
    local_10 = local_10 + 1;
    iVar1 = relocation_candidate_00200000(local_10,0x200);
    if (iVar1 == 0) {
      return 0xe;
    }
    local_8 = relocation_candidate_00200000(local_20,0x200);
    if (local_8 == 0) {
      relocation_candidate_00200008(iVar1,0);
      return 0xe;
    }
    uVar3 = 0;
    iVar2 = 0;
    if (local_c != 0) {
      do {
        local_1c = local_20;
        local_18 = local_10;
        iVar2 = relocation_candidate_002000b4
                          (param_2,uVar3,iVar1,&local_18,0,&local_24,local_8,&local_1c);
        if ((iVar2 != 0) ||
           (iVar2 = relocation_candidate_00200084(param_1,iVar1,0,local_24,local_8,local_1c),
           iVar2 != 0)) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_c);
    }
    relocation_candidate_00200008(iVar1,0);
    relocation_candidate_00200008(local_8,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar1 = relocation_candidate_002000ac(param_2,0,0,0,&local_c,&local_10,0,0,0,0,0,0);
  if ((iVar1 == 0) && (local_c != 0)) {
    local_10 = local_10 + 1;
    iVar2 = relocation_candidate_00200000(local_10,0x200);
    if (iVar2 == 0) {
      iVar1 = 0xe;
    }
    else {
      uVar3 = 0;
      if (local_c != 0) {
        do {
          local_18 = local_10;
          iVar1 = relocation_candidate_002000a4(param_2,uVar3,iVar2,local_10);
          if ((iVar1 != 0) ||
             (iVar1 = relocation_candidate_0020009c(param_1,iVar2,&local_8), iVar1 != 0)) break;
          iVar1 = relocation_candidate_00200094(param_2,iVar2,&local_14);
          if (iVar1 != 0) {
LAB_00302415:
            relocation_candidate_0020008c(local_8);
            break;
          }
          iVar1 = sub_0030222e(local_8,local_14);
          if (iVar1 != 0) {
            relocation_candidate_0020008c(local_14);
            goto LAB_00302415;
          }
          uVar3 = uVar3 + 1;
          relocation_candidate_0020008c(local_14);
          relocation_candidate_0020008c(local_8);
        } while (uVar3 < local_c);
      }
      relocation_candidate_00200008(iVar2,0);
    }
  }
  return iVar1;
}


