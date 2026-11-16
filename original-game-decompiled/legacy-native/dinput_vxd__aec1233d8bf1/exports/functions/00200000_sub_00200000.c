
/* ==== sub_00200000 @ 00200000 ==== 
 * signature: undefined sub_00200000(void)
 * body: 00200000-0020000b
 */

void sub_00200000(void)

{
  undefined4 uVar1;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  LOCK();
  uVar1 = *(undefined4 *)(unaff_EDI + 0x1c);
  *(undefined4 *)(unaff_EDI + 0x1c) = 0;
  UNLOCK();
  relocation_candidate_003000ee(uVar1);
  return;
}


