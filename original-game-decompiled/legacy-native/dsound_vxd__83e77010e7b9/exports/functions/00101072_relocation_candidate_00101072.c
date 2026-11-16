
/* ==== relocation_candidate_00101072 @ 00101072 ==== 
 * signature: undefined relocation_candidate_00101072(void)
 * body: 00101072-00101108
 */

undefined8 __regparm2
relocation_candidate_00101072
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  param_5 = param_5 + -1;
  if ((param_4 & 4) == 0) {
    if ((param_4 & 8) == 0) {
      if ((param_4 & 1) == 0) {
        if ((param_4 & 2) == 0) goto LAB_00101103;
        BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] =
             BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] & 0xef;
        sub_00100fcc(param_5);
        uVar1 = 0x10;
      }
      else {
        BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] =
             BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] | 0x10;
        sub_00100fcc(param_5);
        uVar1 = 8;
      }
    }
    else {
      BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] =
           BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] | 0x10;
      sub_00100fcc(param_5);
      uVar1 = 0x20;
    }
  }
  else {
    BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] = BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] & 0xef
    ;
    sub_00100fcc(param_5);
    uVar1 = 0x40;
  }
  relocation_candidate_00100e2a(param_5,uVar1,0);
LAB_00101103:
  return CONCAT44(param_2,param_1);
}


