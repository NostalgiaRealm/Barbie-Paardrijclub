
/* ==== sub_003006dc @ 003006dc ==== 
 * signature: undefined sub_003006dc(void)
 * body: 003006dc-00300749
 */

undefined4 sub_003006dc(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar3 = 0;
  local_8 = 8;
  puVar4 = (uint *)(param_2 + 0xc);
  local_c = 3;
  puVar5 = (uint *)(param_1 + 0xc);
  do {
    if ((param_3 & local_8) != 0) {
      uVar1 = *puVar4;
      uVar2 = puVar4[4];
      if (uVar1 - uVar2 < 3) {
        *puVar5 = uVar1 + uVar2 >> 1;
      }
      else {
        uVar3 = 1;
        if (uVar1 < *puVar5) {
          *puVar5 = uVar1;
        }
        else if (*puVar5 < uVar2) {
          *puVar5 = uVar2;
        }
      }
    }
    puVar5 = puVar5 + -1;
    puVar4 = puVar4 + -1;
    local_8 = local_8 >> 1;
    local_c = local_c + -1;
  } while (-1 < local_c);
  return uVar3;
}


