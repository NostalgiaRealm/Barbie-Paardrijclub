
/* ==== FUN_001031f4 @ 001031f4 ==== 
 * signature: undefined FUN_001031f4(void)
 * body: 001031f4-001032a2
 */

undefined8 __regparm3 FUN_001031f4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  int unaff_EDI;
  undefined8 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = param_2;
  if (((*(uint *)(unaff_ESI + 0xa0) & 4) != 0) &&
     (*(uint *)(unaff_ESI + 0xa0) = *(uint *)(unaff_ESI + 0xa0) & 0xfffffffb,
     (*(uint *)(unaff_ESI + 0x24) & 0x10) == 0)) {
    *(uint *)(unaff_ESI + 0x24) = *(uint *)(unaff_ESI + 0x24) | 0x10;
    uVar1 = 0;
    if (*(code **)(unaff_EDI + 100) != (code *)0x0) {
      BYTE_ARRAY_0010029c[0x63c] = 0x10;
      BYTE_ARRAY_0010029c[0x63d] = 0;
      BYTE_ARRAY_0010029c[0x63e] = 0;
      BYTE_ARRAY_0010029c[0x63f] = 0;
                    /* WARNING: Read-only address (ram,0x001008d8) is written */
                    /* WARNING: Read-only address (ram,0x001008dc) is written */
      BYTE_ARRAY_0010029c._1604_4_ = *(undefined4 *)(unaff_ESI + 0x8c);
                    /* WARNING: Read-only address (ram,0x001008e0) is written */
      BYTE_ARRAY_0010029c._1608_4_ = *(undefined4 *)(unaff_ESI + 0x90);
      BYTE_ARRAY_0010029c._1600_4_ = unaff_ESI;
                    /* WARNING: Read-only address (ram,0x001008e4) is written */
      uVar2 = (**(code **)(unaff_EDI + 100))();
      uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
      if ((int)uVar2 == 0) {
        *(uint *)(unaff_ESI + 0x24) = *(uint *)(unaff_ESI + 0x24) & 0xffffffef;
        *(undefined4 *)(unaff_ESI + 0x8c) = 0;
        *(undefined4 *)(unaff_ESI + 0x90) = 0;
        *(undefined4 *)(unaff_ESI + 0x98) = 0;
        *(uint *)(unaff_ESI + 0xa0) = *(uint *)(unaff_ESI + 0xa0) & 0xfffffffe;
        goto LAB_001032a1;
      }
    }
  }
  BYTE_ARRAY_0010029c[0x630] = 0xc;
  BYTE_ARRAY_0010029c[0x631] = 0;
  BYTE_ARRAY_0010029c[0x632] = 0;
  BYTE_ARRAY_0010029c[0x633] = 0;
                    /* WARNING: Read-only address (ram,0x001008d0) is written */
                    /* WARNING: Read-only address (ram,0x001008cc) is written */
  BYTE_ARRAY_0010029c[0x638] = 2;
  BYTE_ARRAY_0010029c[0x639] = 0;
  BYTE_ARRAY_0010029c[0x63a] = 0;
  BYTE_ARRAY_0010029c[0x63b] = 0;
  if ((uVar1 & 1) != 0) {
    BYTE_ARRAY_0010029c[0x638] = 1;
    BYTE_ARRAY_0010029c[0x639] = 0;
    BYTE_ARRAY_0010029c[0x63a] = 0;
    BYTE_ARRAY_0010029c[0x63b] = 0;
  }
                    /* WARNING: Read-only address (ram,0x001008d4) is written */
  BYTE_ARRAY_0010029c._1588_4_ = unaff_ESI;
  if (*(code **)(unaff_EDI + 0x48) != (code *)0x0) {
    (**(code **)(unaff_EDI + 0x48))();
  }
LAB_001032a1:
  return CONCAT44(param_2,param_1);
}


