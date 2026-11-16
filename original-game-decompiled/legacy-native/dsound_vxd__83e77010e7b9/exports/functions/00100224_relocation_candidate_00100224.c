
/* ==== relocation_candidate_00100224 @ 00100224 ==== 
 * signature: undefined relocation_candidate_00100224(void)
 * body: 00100224-00100232
 */

longdouble relocation_candidate_00100224(double param_1,double param_2)

{
  longdouble lVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  lVar1 = (longdouble)log2((longdouble)param_2);
  return (longdouble)param_1 * lVar1;
}


