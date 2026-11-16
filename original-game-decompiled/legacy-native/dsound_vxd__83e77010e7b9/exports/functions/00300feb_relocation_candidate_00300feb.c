
/* ==== relocation_candidate_00300feb @ 00300feb ==== 
 * signature: undefined relocation_candidate_00300feb(void)
 * body: 00300feb-0030100b
 */

undefined4 relocation_candidate_00300feb(void)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (*(int *)(in_ECX + 0xc) == 0) {
    if (*(int *)(in_ECX + 0x20) != 0) {
      sub_00301067();
    }
    *(undefined4 *)(in_ECX + 0xc) = 1;
  }
  return 0;
}


