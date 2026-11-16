
/* ==== relocation_candidate_001014df @ 001014df ==== 
 * signature: undefined relocation_candidate_001014df(void)
 * body: 001014df-0010150e
 */

undefined4
relocation_candidate_001014df
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 *param_5
          )

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0xc;
  if (param_4 == 0xc) {
    param_3[1] = 1;
    param_3[2] = 0;
    *param_3 = 0;
  }
  else {
    *param_3 = 0x80070057;
  }
  return 0;
}


