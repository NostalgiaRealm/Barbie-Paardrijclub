
/* ==== sub_003005f3 @ 003005f3 ==== 
 * signature: undefined sub_003005f3(void)
 * body: 003005f3-003006db
 */

undefined4 sub_003005f3(int param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int local_14;
  uint *local_10;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar3 = 0;
  puVar4 = (uint *)(param_1 + 0xc);
  local_8 = 8;
  local_14 = 3;
  local_10 = (uint *)(param_2 + 0xc);
  do {
    if ((param_3 & local_8) != 0) {
      uVar5 = *local_10;
      uVar1 = local_10[4];
      if (DAT_0040000c < uVar5 - uVar1) {
        uVar3 = 1;
        uVar2 = *puVar4;
        if ((uVar2 <= uVar5) && (uVar5 = uVar1, uVar1 <= uVar2)) {
          uVar5 = uVar2;
        }
      }
      else {
        uVar5 = uVar5 + uVar1 >> 1;
      }
      uVar1 = puVar4[4];
      if (((uVar1 < *puVar4 - DAT_0040000c) || (DAT_0040000c + uVar5 < uVar1)) &&
         ((DAT_0040000c + *puVar4 < uVar1 || (uVar1 < uVar5 - DAT_0040000c)))) {
        uVar2 = *param_4;
        if ((local_8 & uVar2) == 0) {
          *param_4 = uVar2 | local_8;
        }
        else {
          *param_4 = ~local_8 & uVar2;
          *puVar4 = uVar1;
        }
      }
      else {
        *puVar4 = uVar1;
        *param_4 = *param_4 & ~local_8;
      }
      puVar4[4] = uVar5;
    }
    local_8 = local_8 >> 1;
    local_10 = local_10 + -1;
    puVar4 = puVar4 + -1;
    local_14 = local_14 + -1;
  } while (-1 < local_14);
  return uVar3;
}


