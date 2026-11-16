
/* ==== sub_00102942 @ 00102942 ==== 
 * signature: undefined sub_00102942(void)
 * body: 00102942-00102b3b
 */

undefined4
sub_00102942(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  byte *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x18) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (pbVar1 = (byte *)sub_00100d64(*param_1), pbVar1 < (byte *)0x9)) {
    if ((*(byte *)((int)param_1 + 5) & 1) != 0) {
      uVar2 = relocation_candidate_00100d8d(param_1[3],pbVar1);
      iVar3 = relocation_candidate_001011b6(uVar2,pbVar1);
      if ((iVar3 == 0) || ((param_1[1] & 0x206) != 0)) goto LAB_00102b2a;
    }
    if (((((*(byte *)(param_1 + 1) & 6) == 0) ||
         ((sub_00100dce(param_1[3],&local_c,&local_8),
          local_c < *(uint *)(BYTE_ARRAY_0010029c + (int)pbVar1 * 0x78 + 0x134) &&
          (pbVar1 == local_8)))) && (((param_1[1] & 2) == 0 || ((param_1[1] & 0x304) == 0)))) &&
       (param_1[2] != 0)) {
      local_8 = BYTE_ARRAY_0010029c + (int)pbVar1 * 0x78 + 0x154;
      if (*(int *)local_8 != 0) {
        uVar6 = 1;
        do {
          if ((param_1[1] & uVar6) != 0) {
            puVar4 = *(uint **)local_8;
            while (puVar4 != (uint *)0x0) {
              if (((((*puVar4 & uVar6) == 0) || (param_1[5] != puVar4[4])) ||
                  (puVar4[1] != param_1[2])) ||
                 (((uVar6 & 0x306) != 0 && (param_1[3] != puVar4[2])))) {
                puVar4 = (uint *)puVar4[5];
              }
              else {
                param_1[1] = param_1[1] & ~uVar6;
                puVar4 = (uint *)0x0;
              }
            }
          }
          uVar6 = uVar6 * 2;
        } while (uVar6 < 0x41);
        if (param_1[1] == 0) {
          *param_3 = 0;
          return 0;
        }
      }
      uVar6 = param_1[1];
      uVar7 = (uint)((uVar6 & 1) != 0);
      if ((uVar6 & 2) != 0) {
        uVar7 = uVar7 | 4 << ((char)local_c * '\x02' & 0x1fU);
      }
      if ((uVar6 & 4) != 0) {
        uVar7 = uVar7 | 8 << ((char)local_c * '\x02' & 0x1fU);
      }
      if (uVar7 != 0) {
        iVar3 = relocation_candidate_001011ee(pbVar1,uVar7,param_1[4]);
        if (iVar3 != 0) {
          *param_3 = 0x88760168;
          return 0;
        }
        *(uint *)(BYTE_ARRAY_0010029c + (int)pbVar1 * 0x78 + 0x148) =
             *(uint *)(BYTE_ARRAY_0010029c + (int)pbVar1 * 0x78 + 0x148) | uVar7;
      }
      puVar5 = (undefined4 *)relocation_candidate_00103324(0x18,1);
      if (puVar5 == (undefined4 *)0x0) {
        *param_3 = 0x8007000e;
        return 0;
      }
      *puVar5 = param_1[1];
      puVar5[1] = param_1[2];
      puVar5[4] = param_1[5];
      if ((param_1[1] & 0x306) != 0) {
        puVar5[2] = param_1[3];
      }
      sub_001028d2(pbVar1,puVar5);
      *param_3 = 0;
      return 0;
    }
  }
LAB_00102b2a:
  *param_3 = 0x80070057;
  return 0;
}


