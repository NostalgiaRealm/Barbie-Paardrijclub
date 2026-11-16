
/* ==== FUN_00103008 @ 00103008 ==== 
 * signature: undefined FUN_00103008(void)
 * body: 00103008-001030fd
 */

undefined8 __regparm3 FUN_00103008(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  uint uVar5;
  uint *puVar6;
  ulonglong uVar7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_0010029c[0x600] = 0;
  BYTE_ARRAY_0010029c[0x601] = 0;
  BYTE_ARRAY_0010029c[0x602] = 0;
  BYTE_ARRAY_0010029c[0x603] = 0;
                    /* WARNING: Read-only address (ram,0x0010089c) is written */
  uVar1._0_1_ = 0;
  uVar1._1_1_ = 0;
  uVar1._2_1_ = 0;
  uVar1._3_1_ = 0;
                    /* WARNING: Read-only address (ram,0x0010088c) is written */
  puVar6 = (uint *)(BYTE_ARRAY_0010029c + 0x11c);
  uVar4 = param_2;
  do {
    BYTE_ARRAY_0010029c[0x5f0] = 1;
    BYTE_ARRAY_0010029c[0x5f1] = 0;
    BYTE_ARRAY_0010029c[0x5f2] = 0;
    BYTE_ARRAY_0010029c[0x5f3] = 0;
                    /* WARNING: Read-only address (ram,0x0010088c) is written */
    uVar7 = CONCAT44(uVar4,uVar1);
    if ((uVar1 & 1) != 0) {
      BYTE_ARRAY_0010029c[0x5ec] = 0;
      BYTE_ARRAY_0010029c[0x5ed] = 0;
      BYTE_ARRAY_0010029c[0x5ee] = 0;
      BYTE_ARRAY_0010029c[0x5ef] = 0;
                    /* WARNING: Read-only address (ram,0x00100888) is written */
      uVar5 = puVar6[3];
      uVar2 = puVar6[6];
      uVar7 = CONCAT44(uVar4,uVar1);
      if ((((uVar2 != 0) && (uVar7 = CONCAT44(uVar4,uVar1), uVar5 != 0)) &&
          (uVar7 = CONCAT44(uVar4,uVar1), puVar6[8] != 0)) &&
         (uVar7 = CONCAT44(uVar4,uVar1), (*puVar6 & 0x10) == 0)) {
        if (puVar6[0xc] != 0) {
          uVar3 = puVar6[0xc];
          puVar6[0xc] = 0;
          sub_00100e6a(0xffffffff,uVar3,puVar6,uVar5,unaff_EBP,&stack0xffffffe0,0x7fffffff,uVar4);
        }
        do {
          uVar3 = *(uint *)(uVar5 + 0x9c);
          uVar7 = CONCAT44(uVar3,uVar1);
          *(undefined4 *)(uVar5 + 0x9c) = 0;
          if (uVar3 != 0) {
            if ((uVar3 & 0x10) != 0) {
              relocation_candidate_003073f2(0,uVar5);
            }
            uVar7 = CONCAT44(uVar3,uVar1);
            if ((uVar3 & 3) != 0) {
              uVar7 = FUN_001031f4();
              uVar2 = extraout_ECX;
            }
            if ((uVar7 & 0x800000000) == 0) {
              if ((uVar7 & 0x400000000) != 0) {
                uVar7 = FUN_001032a4();
                uVar2 = extraout_ECX_01;
              }
            }
            else {
              uVar7 = FUN_00103100();
              uVar2 = extraout_ECX_00;
            }
          }
          uVar1 = (uint)uVar7;
          uVar5 = uVar5 + 0xb4;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
    }
    uVar4 = (undefined4)(uVar7 >> 0x20);
    puVar6 = puVar6 + 0x1e;
    uVar1 = (uint)uVar7 >> 1;
    BYTE_ARRAY_0010029c[0x5f0] = 1;
    BYTE_ARRAY_0010029c[0x5f1] = 0;
    BYTE_ARRAY_0010029c[0x5f2] = 0;
    BYTE_ARRAY_0010029c[0x5f3] = 0;
                    /* WARNING: Read-only address (ram,0x0010088c) is written */
  } while (uVar1 != 0);
  return CONCAT44(param_2,param_1);
}


