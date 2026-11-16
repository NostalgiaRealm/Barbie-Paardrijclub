
/* ==== relocation_candidate_003006ef @ 003006ef ==== 
 * signature: undefined relocation_candidate_003006ef(void)
 * body: 003006ef-00300727
 */

undefined4 relocation_candidate_003006ef(void)

{
  undefined4 uVar1;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((0 < (int)BYTE_ARRAY_00100050._560_4_) && (**(uint **)(unaff_ESI + 0x10) < 9)) {
    uVar1 = (*(relocation_candidate_003006b9 + **(uint **)(unaff_ESI + 0x10) * 6))();
    **(undefined4 **)(unaff_ESI + 0x18) = uVar1;
    return 0;
  }
  uVar1 = FUN_003005e2();
  return uVar1;
}


