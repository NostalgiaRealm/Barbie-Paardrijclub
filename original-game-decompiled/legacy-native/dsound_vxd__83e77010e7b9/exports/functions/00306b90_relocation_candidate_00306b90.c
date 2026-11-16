
/* ==== relocation_candidate_00306b90 @ 00306b90 ==== 
 * signature: undefined relocation_candidate_00306b90(void)
 * body: 00306b90-00306d3e
 */

undefined4
relocation_candidate_00306b90
          (int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 local_18;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar5 = (undefined4 *)&stack0xffffffec;
  param_3[1] = 0;
  *param_5 = 8;
  if ((((param_2 == 0x68) && (param_4 == 8)) && (param_1 != (int *)0x0)) && (*param_1 - 1U < 9)) {
    iVar6 = (*param_1 - 1U) * 0x78;
    if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x124) == -1) {
      local_18 = 0x74;
      puVar5 = &uStack_1c;
      uStack_1c = 2;
      iVar3 = relocation_candidate_00103388();
      *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x124) = iVar3;
      if ((iVar3 == -1) || (iVar3 == 0)) {
        *param_3 = 0x8007000e;
        return 0;
      }
    }
    *(undefined4 *)((int)puVar5 + -4) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x124);
    *(undefined4 *)((int)puVar5 + -8) = 0x306c1a;
    puVar4 = (undefined4 *)relocation_candidate_00103374();
    if (puVar4 == (undefined4 *)0x0) {
      *param_3 = 0x8007000e;
    }
    else {
      *(undefined4 **)((int)puVar5 + -8) = puVar4;
      *(undefined4 *)((int)puVar5 + -0xc) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x124);
      *(undefined4 *)((int)puVar5 + -0x10) = 0x306c37;
      relocation_candidate_00103364();
      if (((*(byte *)(param_1 + 1) & 0x80) != 0) && (param_1[0xd] != -1)) {
        iVar3 = param_1[0xd] * 0xb4 + *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128);
        if ((*(byte *)((int)param_1 + 0x1e) & 0x20) == 0) {
          pbVar1 = (byte *)(iVar3 + 0x24);
          *pbVar1 = *pbVar1 & 0xdf;
        }
        else {
          pbVar1 = (byte *)(iVar3 + 0x24);
          *pbVar1 = *pbVar1 | 0x20;
        }
      }
      *puVar4 = 0x74;
      puVar4[1] = param_1[1];
      puVar4[2] = param_1[2];
      puVar4[3] = param_1[3];
      puVar4[4] = param_1[4];
      puVar4[5] = param_1[5];
      puVar4[6] = param_1[6];
      puVar4[7] = param_1[7];
      puVar4[8] = param_1[8];
      puVar4[9] = param_1[9];
      puVar4[10] = param_1[10];
      puVar4[0xb] = param_1[0xb];
      puVar4[0xc] = param_1[0xc];
      puVar4[0xd] = param_1[0xd];
      puVar4[0x1a] = param_1[0x17];
      puVar4[0x1b] = param_1[0x18];
      puVar4[0x1c] = param_1[0x19];
      puVar4[0xe] = param_1[0xe];
      uVar2 = *(undefined4 *)((int)puVar5 + 4);
      puVar4[0xf] = param_1[0xf];
      puVar4[0x10] = param_1[0x10];
      puVar4[0x18] = uVar2;
      puVar4[0x11] = param_1[0x11];
      puVar4[0x12] = param_1[0x12];
      puVar4[0x13] = param_1[0x13];
      puVar4[0x14] = param_1[0x14];
      puVar4[0x15] = param_1[0x15];
      puVar4[0x16] = param_1[0x16];
      puVar4[0x17] = 0;
      puVar4[0x19] = 0;
      if (puVar4 < *(undefined4 **)(BYTE_ARRAY_0010029c + iVar6 + 0x130)) {
        *(undefined4 **)(BYTE_ARRAY_0010029c + iVar6 + 0x130) = puVar4;
      }
      if (*(undefined4 **)(BYTE_ARRAY_0010029c + iVar6 + 300) < puVar4) {
        *(undefined4 **)(BYTE_ARRAY_0010029c + iVar6 + 300) = puVar4;
      }
      param_3[1] = puVar4;
      *param_3 = 0;
    }
  }
  else {
    *param_3 = 0x80070057;
  }
  return 0;
}


