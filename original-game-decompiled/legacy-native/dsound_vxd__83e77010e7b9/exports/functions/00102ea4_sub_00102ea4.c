
/* ==== sub_00102ea4 @ 00102ea4 ==== 
 * signature: undefined sub_00102ea4(void)
 * body: 00102ea4-00103006
 */

void __regparm3 sub_00102ea4(undefined4 param_1,uint param_2)

{
  int iVar1;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(unaff_EDI + 0xc);
  param_2 = param_2 >> 2;
  do {
    if (((param_2 & 1) != 0) && ((*(uint *)(iVar1 + 0x24) & 8) != 0)) {
      *(int *)(iVar1 + 0x88) = *(int *)(iVar1 + 0x88) + 1;
      if ((*(int *)(iVar1 + 0xac) != 0) && (*(int *)(iVar1 + 0xac) == *(int *)(iVar1 + 0x88) + 1)) {
        BYTE_ARRAY_0010029c[0x5e8] = 0x10;
        BYTE_ARRAY_0010029c[0x5e9] = 0;
        BYTE_ARRAY_0010029c[0x5ea] = 0;
        BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
        *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 0x10;
        *(undefined4 *)(iVar1 + 0xac) = 0;
      }
      if ((((*(uint *)(iVar1 + 0xa0) & 4) != 0) || ((*(uint *)(iVar1 + 8) & 1) == 0)) ||
         ((*(uint *)(iVar1 + 0x24) & 0x10) != 0)) {
        if (*(int *)(iVar1 + 0x90) != 0) {
          if (*(int *)(iVar1 + 0x94) == *(int *)(iVar1 + 0x88) + 1) {
            *(int *)(iVar1 + 0x94) = *(int *)(iVar1 + 0x94) + *(int *)(iVar1 + 0x90);
            *(undefined4 *)(iVar1 + 0x98) = 1;
          }
          if ((*(uint *)(iVar1 + 0x8c) & *(uint *)(iVar1 + 0x98)) != 0) {
            BYTE_ARRAY_0010029c[0x5e8] = 1;
            BYTE_ARRAY_0010029c[0x5e9] = 0;
            BYTE_ARRAY_0010029c[0x5ea] = 0;
            BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
            *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 1;
            *(uint *)(iVar1 + 0xa0) = *(uint *)(iVar1 + 0xa0) | 1;
          }
          *(int *)(iVar1 + 0x98) = *(int *)(iVar1 + 0x98) << 1;
        }
        if ((*(uint *)(iVar1 + 0x9c) & 1) == 0) {
          if ((*(uint *)(iVar1 + 0xa0) & 1) != 0) {
            BYTE_ARRAY_0010029c[0x5e8] = 1;
            BYTE_ARRAY_0010029c[0x5e9] = 0;
            BYTE_ARRAY_0010029c[0x5ea] = 0;
            BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
            *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 2;
            *(uint *)(iVar1 + 0xa0) = *(uint *)(iVar1 + 0xa0) & 0xfffffffe;
          }
          if ((*(uint *)(iVar1 + 0x24) & 0x10) != 0) {
            if (((*(uint *)(iVar1 + 8) & 8) == 0) || ((*(uint *)(iVar1 + 0xa0) & 2) != 0)) {
              *(uint *)(iVar1 + 0xa0) = *(uint *)(iVar1 + 0xa0) & 0xfffffffd;
              *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 8;
              BYTE_ARRAY_0010029c[0x5e8] = 8;
              BYTE_ARRAY_0010029c[0x5e9] = 0;
              BYTE_ARRAY_0010029c[0x5ea] = 0;
              BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
              goto LAB_00102ff5;
            }
            *(uint *)(iVar1 + 0xa0) = *(uint *)(iVar1 + 0xa0) | 2;
          }
          if ((*(uint *)(iVar1 + 0x24) & 0x20) != 0) {
            *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 4;
            BYTE_ARRAY_0010029c[0x5e8] = 4;
            BYTE_ARRAY_0010029c[0x5e9] = 0;
            BYTE_ARRAY_0010029c[0x5ea] = 0;
            BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
          }
        }
      }
    }
LAB_00102ff5:
    iVar1 = iVar1 + 0xb4;
    param_2 = param_2 >> 2;
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


