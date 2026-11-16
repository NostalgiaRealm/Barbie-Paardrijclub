
/* ==== relocation_candidate_003003e1 @ 003003e1 ==== 
 * signature: undefined relocation_candidate_003003e1(void)
 * body: 003003e1-003003f5
 */

undefined4 relocation_candidate_003003e1(void)

{
  undefined4 uVar1;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = sub_00304668(**(undefined4 **)(unaff_ESI + 0x10),*(undefined4 *)(unaff_ESI + 0x18));
  **(undefined4 **)(unaff_ESI + 0x20) = uVar1;
  return 0;
}


