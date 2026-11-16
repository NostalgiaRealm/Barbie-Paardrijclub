
/* ==== sub_005000d9 @ 005000d9 ==== 
 * signature: undefined sub_005000d9(void)
 * body: 005000d9-00500130
 */

undefined4 sub_005000d9(void)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_00100000._20_4_ = relocation_candidate_00200030(0x5c,0x200);
  uVar1 = 1;
  if (BYTE_ARRAY_00100000._20_4_ != 0) {
    BYTE_ARRAY_00100000[0xc] = 1;
    BYTE_ARRAY_00100000[0xd] = 0;
    BYTE_ARRAY_00100000[0xe] = 0;
    BYTE_ARRAY_00100000[0xf] = 0;
    BYTE_ARRAY_00100000[0x18] = 0;
    BYTE_ARRAY_00100000[0x19] = 0;
    BYTE_ARRAY_00100000[0x1a] = 0;
    BYTE_ARRAY_00100000[0x1b] = 0;
    sub_00500034();
    BYTE_ARRAY_00100000[4] = 0;
    BYTE_ARRAY_00100000[5] = 0;
    BYTE_ARRAY_00100000[6] = 0;
    BYTE_ARRAY_00100000[7] = 0;
    BYTE_ARRAY_00100000[0] = 0;
    BYTE_ARRAY_00100000[1] = 0;
    BYTE_ARRAY_00100000[2] = 0;
    BYTE_ARRAY_00100000[3] = 0;
    BYTE_ARRAY_00100000[8] = 0xff;
    BYTE_ARRAY_00100000[9] = 0xff;
    BYTE_ARRAY_00100000[10] = 0xff;
    BYTE_ARRAY_00100000[0xb] = 0xff;
    BYTE_ARRAY_00100000[0x10] = 0;
    BYTE_ARRAY_00100000[0x11] = 0;
    BYTE_ARRAY_00100000[0x12] = 0;
    BYTE_ARRAY_00100000[0x13] = 0;
    uVar1 = relocation_candidate_00301381();
  }
  return uVar1;
}


