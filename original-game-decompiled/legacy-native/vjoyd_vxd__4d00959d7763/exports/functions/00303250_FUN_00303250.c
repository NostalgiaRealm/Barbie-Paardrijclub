
/* ==== FUN_00303250 @ 00303250 ==== 
 * signature: undefined FUN_00303250(void)
 * body: 00303250-003033cf
 */

void FUN_00303250(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_14 = 0;
  puVar1 = (uint *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  uVar4 = *puVar1;
  if ((((uVar4 & 1) != 0) && ((uVar4 & 4) == 0)) &&
     (((uVar4 & 1) == 0 || (*(int *)(param_1 + 0x18) != -1)))) goto LAB_003033bc;
  *puVar1 = uVar4 & 0xfffffffb;
  local_8 = (int *)FUN_00302f17();
  if (local_8 == (int *)0x0) goto LAB_003033bc;
  FUN_00302b93(*(undefined4 *)(param_1 + 4),&local_14,&local_1c);
  if (local_14 == 0) {
    uVar4 = *puVar1;
    if ((uVar4 & 1) == 0) {
      uVar4 = uVar4 | 4;
    }
    else {
      if ((0x1ff < *(uint *)(param_1 + 0x18)) && (*(uint *)(param_1 + 0x18) < 0x210))
      goto LAB_003033b1;
      uVar4 = uVar4 | 8;
    }
    *puVar1 = uVar4;
  }
  else {
    local_c = (undefined4 *)FUN_003030f0(local_14,local_1c);
    relocation_candidate_00200008(local_14,0);
    relocation_candidate_00200008(local_1c,0);
    if (local_c != (undefined4 *)0x0) {
      FUN_003030c7(local_8);
      FUN_003030c7(local_c);
      piVar5 = local_8;
      for (local_10 = local_c; local_8 = piVar5, local_10 != (undefined4 *)0x0;
          local_10 = (undefined4 *)*local_10) {
        if (piVar5 != (int *)0x0) {
          puVar3 = local_10 + 1;
          do {
            iVar2 = sub_00302a9b(piVar5 + 1,puVar3);
            if (iVar2 != 0) {
              iVar2 = relocation_candidate_002000ec(piVar5 + 1);
              local_18 = iVar2 + 1;
              puVar3 = (undefined4 *)relocation_candidate_00200000(iVar2 + 5,0x200);
              if (puVar3 != (undefined4 *)0x0) {
                relocation_candidate_002000e4(puVar3 + 1,piVar5 + 1,local_18);
                *puVar3 = *(undefined4 *)(param_1 + 8);
                *(undefined4 **)(param_1 + 8) = puVar3;
              }
              break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        piVar5 = local_8;
      }
      FUN_003030a9(local_c);
    }
  }
LAB_003033b1:
  FUN_003030a9(local_8);
LAB_003033bc:
  DAT_00400124 = DAT_00400124 + -1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


