
/* ==== FUN_00103100 @ 00103100 ==== 
 * signature: undefined FUN_00103100(void)
 * body: 00103100-001031f3
 */

undefined8 __regparm3 FUN_00103100(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* WARNING: Read-only address (ram,0x001008a4) is written */
  iVar2 = *(int *)(unaff_ESI + 0xa4);
  BYTE_ARRAY_0010029c._1548_4_ = *(undefined4 *)(unaff_ESI + 0x2c + iVar2 * 4);
                    /* WARNING: Read-only address (ram,0x001008a8) is written */
  iVar1 = iVar2 + 1;
  if (*(int *)(unaff_ESI + 0x28) <= iVar1) {
    iVar1 = 0;
  }
  iVar3 = *(int *)(unaff_ESI + 0x2c + iVar1 * 4);
                    /* WARNING: Read-only address (ram,0x001008ac) is written */
  BYTE_ARRAY_0010029c._1544_4_ = unaff_ESI;
  BYTE_ARRAY_0010029c._1552_4_ = iVar3;
  *(int *)(unaff_ESI + 0xa4) = iVar1;
  BYTE_ARRAY_0010029c[0x604] = 0x14;
  BYTE_ARRAY_0010029c[0x605] = 0;
  BYTE_ARRAY_0010029c[0x606] = 0;
  BYTE_ARRAY_0010029c[0x607] = 0;
                    /* WARNING: Read-only address (ram,0x001008a0) is written */
  BYTE_ARRAY_0010029c[0x614] = 1;
  BYTE_ARRAY_0010029c[0x615] = 0;
  BYTE_ARRAY_0010029c[0x616] = 0;
  BYTE_ARRAY_0010029c[0x617] = 0;
                    /* WARNING: Read-only address (ram,0x001008b0) is written */
  if (*(code **)(unaff_EDI + 0x5c) != (code *)0x0) {
    (**(code **)(unaff_EDI + 0x5c))();
  }
  iVar2 = *(int *)(unaff_ESI + 0x54 + iVar2 * 4);
  if (iVar2 != 0) {
                    /* WARNING: Read-only address (ram,0x001008a8) is written */
    BYTE_ARRAY_0010029c._1552_4_ =
         *(undefined4 *)(unaff_ESI + 0x54 + *(int *)(unaff_ESI + 0xa4) * 4);
    BYTE_ARRAY_0010029c[0x614] = 2;
    BYTE_ARRAY_0010029c[0x615] = 0;
    BYTE_ARRAY_0010029c[0x616] = 0;
    BYTE_ARRAY_0010029c[0x617] = 0;
                    /* WARNING: Read-only address (ram,0x001008ac) is written */
                    /* WARNING: Read-only address (ram,0x001008b0) is written */
    BYTE_ARRAY_0010029c._1548_4_ = iVar2;
    if (*(code **)(unaff_EDI + 0x5c) != (code *)0x0) {
      (**(code **)(unaff_EDI + 0x5c))(BYTE_ARRAY_0010029c._1552_4_);
    }
  }
  if ((*(uint *)(iVar3 + 4) & 0x80) != 0) {
    iVar2 = (*(int *)(unaff_ESI + 0xa4) + *(int *)(unaff_ESI + 0x28)) -
            ((*(int *)(unaff_ESI + 0x28) != 2) + 1);
    if (*(int *)(unaff_ESI + 0x28) <= iVar2) {
      iVar2 = iVar2 - *(int *)(unaff_ESI + 0x28);
    }
    BYTE_ARRAY_0010029c._1568_4_ = *(undefined4 *)(unaff_ESI + 0x2c + iVar2 * 4);
                    /* WARNING: Read-only address (ram,0x001008bc) is written */
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_ESI + 0x28);
    }
    BYTE_ARRAY_0010029c._1564_4_ = *(undefined4 *)(unaff_ESI + 0x2c + (iVar2 + -1) * 4);
    BYTE_ARRAY_0010029c[0x624] = 0;
    BYTE_ARRAY_0010029c[0x625] = 0;
    BYTE_ARRAY_0010029c[0x626] = 0;
    BYTE_ARRAY_0010029c[0x627] = 0;
                    /* WARNING: Read-only address (ram,0x001008b8) is written */
                    /* WARNING: Read-only address (ram,0x001008c0) is written */
    BYTE_ARRAY_0010029c[0x618] = 0x10;
    BYTE_ARRAY_0010029c[0x619] = 0;
    BYTE_ARRAY_0010029c[0x61a] = 0;
    BYTE_ARRAY_0010029c[0x61b] = 0;
                    /* WARNING: Read-only address (ram,0x001008b4) is written */
    if (*(code **)(unaff_EDI + 0x58) != (code *)0x0) {
      (**(code **)(unaff_EDI + 0x58))();
    }
  }
  return CONCAT44(param_2,param_1);
}


