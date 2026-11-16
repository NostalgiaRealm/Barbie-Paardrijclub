
/* ==== relocation_candidate_0030756a @ 0030756a ==== 
 * signature: undefined relocation_candidate_0030756a(void)
 * body: 0030756a-003076e4
 */

undefined4
relocation_candidate_0030756a
          (uint *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0x10;
  if (((param_2 == 0x48) && (param_4 == 0x10)) && (param_1 != (uint *)0x0)) {
    uVar4 = 0;
    pbVar2 = BYTE_ARRAY_0010029c + 0x11c;
    do {
      if ((*pbVar2 & 1) == 0) break;
      pbVar2 = pbVar2 + 0x78;
      uVar4 = uVar4 + 1;
    } while (pbVar2 < BYTE_ARRAY_0010029c + 0x554);
    if (uVar4 < 9) {
      iVar5 = uVar4 * 0x78;
      puVar1 = (uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x11c);
      puVar6 = puVar1;
      for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      pbVar2 = BYTE_ARRAY_0010029c + iVar5 + 0x130;
      pbVar2[0] = 0xff;
      pbVar2[1] = 0xff;
      pbVar2[2] = 0xff;
      pbVar2[3] = 0xff;
      *puVar1 = 1;
      *puVar1 = *param_1 | 1;
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x134) = param_1[1];
      pbVar2 = BYTE_ARRAY_0010029c + iVar5 + 0x124;
      pbVar2[0] = 0xff;
      pbVar2[1] = 0xff;
      pbVar2[2] = 0xff;
      pbVar2[3] = 0xff;
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x120) = param_1[2];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x158) = param_1[3];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x15c) = param_1[4];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x160) = param_1[5];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x164) = param_1[6];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x168) = param_1[7];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x16c) = param_1[8];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x170) = param_1[9];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x174) = param_1[10];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x178) = param_1[0xb];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x17c) = param_1[0xc];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x180) = param_1[0xd];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x184) = param_1[0xe];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x188) = param_1[0xf];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x18c) = param_1[0x10];
      pbVar2 = BYTE_ARRAY_0010029c + iVar5 + 0x13c;
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 400) = param_1[0x11];
      pbVar2[0] = 0;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      iVar3 = sub_00307024(uVar4);
      *param_3 = 0;
      param_3[1] = uVar4 + 1;
      param_3[2] = relocation_candidate_00101072;
      if ((iVar3 == 0) && (*(int *)pbVar2 != 0)) {
        param_3[3] = 1;
        return 0;
      }
      param_3[3] = 0;
      return 0;
    }
    *param_3 = 0x88760168;
  }
  else {
    *param_3 = 0x80070057;
  }
  param_3[1] = 0;
  return 0;
}


