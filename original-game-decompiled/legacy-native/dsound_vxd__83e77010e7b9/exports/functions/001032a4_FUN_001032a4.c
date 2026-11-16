
/* ==== FUN_001032a4 @ 001032a4 ==== 
 * signature: undefined FUN_001032a4(void)
 * body: 001032a4-001032e9
 */

undefined8 __regparm3 FUN_001032a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = (*(int *)(unaff_ESI + 0xa4) + *(int *)(unaff_ESI + 0x28)) -
          ((*(int *)(unaff_ESI + 0x28) != 2) + 1);
  if (*(int *)(unaff_ESI + 0x28) <= iVar1) {
    iVar1 = iVar1 - *(int *)(unaff_ESI + 0x28);
  }
  BYTE_ARRAY_0010029c._1580_4_ = *(undefined4 *)(unaff_ESI + 0x2c + iVar1 * 4);
  BYTE_ARRAY_0010029c[0x628] = 8;
  BYTE_ARRAY_0010029c[0x629] = 0;
  BYTE_ARRAY_0010029c[0x62a] = 0;
  BYTE_ARRAY_0010029c[0x62b] = 0;
                    /* WARNING: Read-only address (ram,0x001008c8) is written */
                    /* WARNING: Read-only address (ram,0x001008c4) is written */
  if (*(code **)(unaff_EDI + 0x4c) != (code *)0x0) {
    (**(code **)(unaff_EDI + 0x4c))();
  }
  return CONCAT44(param_2,param_1);
}


