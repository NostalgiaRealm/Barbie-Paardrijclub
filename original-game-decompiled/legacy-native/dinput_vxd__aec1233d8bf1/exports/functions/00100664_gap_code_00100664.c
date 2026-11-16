
/* ==== gap_code_00100664 @ 00100664 ==== 
 * signature: undefined gap_code_00100664(void)
 * body: 00100664-00100665
 * thunk to: relocation_candidate_0010066c
 */

void gap_code_00100664(void)

{
  int in_ECX;
  
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    sub_00100614();
  }
                    /* WARNING: Could not recover jumptable at 0x0010067f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._184_4_)();
  return;
}


