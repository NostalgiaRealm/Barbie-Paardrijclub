
/* ==== sub_00306d3f @ 00306d3f ==== 
 * signature: undefined sub_00306d3f(void)
 * body: 00306d3f-00306ebe
 */

undefined4
sub_00306d3f(int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 auStackY_44 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  undefined4 local_18;
  undefined4 *local_14;
  byte *local_10;
  byte *local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 8) && (param_4 == 4)) && (param_1 != (int *)0x0)) &&
     ((uStack_28 = *param_1 - 1, uStack_28 < 9 &&
      (iVar7 = uStack_28 * 0x78, *(int *)(BYTE_ARRAY_0010029c + iVar7 + 0x124) != -1)))) {
    puStack_2c = (undefined4 *)param_1[1];
    uStack_30 = 0x306d9e;
    local_8 = uStack_28;
    iVar5 = relocation_candidate_001011b6();
    if (iVar5 != 0) {
      puVar4 = (undefined4 *)param_1[1];
      if ((*(byte *)(puVar4 + 0x17) & 2) != 0) {
        local_10 = BYTE_ARRAY_0010029c + iVar7 + 0x120;
        local_c = BYTE_ARRAY_0010029c + iVar7 + 400;
        local_18 = 8;
        local_14 = puVar4;
        do {
          uStack_28 = 0;
          puStack_2c = &local_18;
          uStack_30 = *(uint *)local_10;
          uStack_34 = *(undefined4 *)local_c;
          uStack_38 = 0x306de3;
          iVar5 = relocation_candidate_00100ee4();
        } while (iVar5 == -0x7789fde4);
      }
      if (puVar4[0x19] != 0) {
        uStack_28 = param_1[1] + 4;
        puStack_2c = (undefined4 *)0x100;
        uStack_30 = local_8;
        uStack_34 = 0x306e07;
        relocation_candidate_00100e2a();
      }
      *puVar4 = 0;
      uStack_28 = param_1[1];
      puStack_2c = *(undefined4 **)(BYTE_ARRAY_0010029c + iVar7 + 0x124);
      uStack_30 = 0x306e1e;
      relocation_candidate_001033bc();
      uStack_30 = param_1[1];
      uStack_34 = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar7 + 0x124);
      uStack_38 = 0x306e2c;
      relocation_candidate_001033ac();
      uStack_38 = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar7 + 0x124);
      uVar6 = relocation_candidate_00103344();
      if (uVar6 == 0) {
        relocation_candidate_0010339c(*(undefined4 *)(BYTE_ARRAY_0010029c + iVar7 + 0x124));
        pbVar1 = BYTE_ARRAY_0010029c + iVar7 + 0x124;
        pbVar1[0] = 0xff;
        pbVar1[1] = 0xff;
        pbVar1[2] = 0xff;
        pbVar1[3] = 0xff;
        pbVar1 = BYTE_ARRAY_0010029c + iVar7 + 300;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        pbVar1 = BYTE_ARRAY_0010029c + iVar7 + 0x130;
        pbVar1[0] = 0xff;
        pbVar1[1] = 0xff;
        pbVar1[2] = 0xff;
        pbVar1[3] = 0xff;
      }
      else {
        puVar2 = (uint *)(BYTE_ARRAY_0010029c + iVar7 + 0x130);
        if ((*puVar2 == param_1[1]) || (*(uint *)(BYTE_ARRAY_0010029c + iVar7 + 300) == param_1[1]))
        {
          puVar3 = (uint *)(BYTE_ARRAY_0010029c + iVar7 + 300);
          *puVar2 = uVar6;
          *puVar3 = uVar6;
          puVar4 = &uStack_38;
          while (uVar6 != 0) {
            if (uVar6 < *puVar2) {
              *puVar2 = uVar6;
            }
            if (*puVar3 < uVar6) {
              *puVar3 = uVar6;
            }
            *(uint *)((int)puVar4 + -4) = uVar6;
            *(undefined4 *)((int)puVar4 + -8) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar7 + 0x124)
            ;
            *(undefined4 *)((int)puVar4 + -0xc) = 0x306e9e;
            uVar6 = relocation_candidate_00103334();
            puVar4 = (undefined4 *)((int)puVar4 + -8);
          }
        }
      }
      *param_3 = 0;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}


