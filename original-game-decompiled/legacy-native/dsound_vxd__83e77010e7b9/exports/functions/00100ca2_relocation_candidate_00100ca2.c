
/* ==== relocation_candidate_00100ca2 @ 00100ca2 ==== 
 * signature: undefined relocation_candidate_00100ca2(void)
 * body: 00100ca2-00100ca3;00100ca8-00100cb0
 */

bool relocation_candidate_00100ca2(void)

{
  code *pcVar1;
  undefined1 in_ZF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return !(bool)in_ZF;
}


