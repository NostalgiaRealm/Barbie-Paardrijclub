
/* ==== sub_00102b3c @ 00102b3c ==== 
 * signature: undefined sub_00102b3c(void)
 * body: 00102b3c-00102cb0
 */

undefined4
sub_00102b3c(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_18 [4];
  byte *local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if (((param_2 == 0x18) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) {
    local_c = sub_00100d64(*param_1);
    if (local_c < 9) {
      uVar4 = 0;
      local_10 = local_c * 0x78;
      local_14 = BYTE_ARRAY_0010029c + local_10 + 0x154;
      puVar2 = *(uint **)local_14;
      while (puVar2 != (uint *)0x0) {
        if ((puVar2[1] == param_1[2]) && (param_1[5] == puVar2[4])) {
          uVar3 = param_1[1] & *puVar2;
          if ((uVar3 != 0) && (param_1[3] == puVar2[2])) {
            uVar4 = uVar4 | uVar3;
            *puVar2 = ~uVar3 & *puVar2;
          }
        }
        puVar1 = (uint *)puVar2[5];
        if (*puVar2 == 0) {
          sub_001028fc(local_c,puVar2);
        }
        puVar2 = puVar1;
      }
      if ((uVar4 & 6) != 0) {
        sub_00100dce(param_1[3],&local_8,local_18);
      }
      if ((uVar4 & 7) != 0) {
        uVar3 = (uint)((uVar4 & 1) != 0);
        if ((uVar4 & 2) != 0) {
          uVar3 = uVar3 | 4 << ((char)local_8 * '\x02' & 0x1fU);
        }
        if ((uVar4 & 4) != 0) {
          uVar3 = uVar3 | 8 << ((char)local_8 * '\x02' & 0x1fU);
        }
        relocation_candidate_001013b4(local_c,uVar3);
      }
      uVar4 = 0;
      for (puVar2 = *(uint **)local_14; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[5]) {
        uVar3 = *puVar2;
        if ((uVar3 & 1) != 0) {
          uVar4 = uVar4 | 1;
        }
        if ((uVar3 & 2) != 0) {
          uVar4 = uVar4 | 4 << ((char)local_8 * '\x02' & 0x1fU);
        }
        if ((uVar3 & 4) != 0) {
          uVar4 = uVar4 | 8 << ((char)local_8 * '\x02' & 0x1fU);
        }
      }
      *(uint *)(BYTE_ARRAY_0010029c + local_10 + 0x148) = uVar4;
      *param_3 = 0;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}


