
/* ==== relocation_candidate_00100208 @ 00100208 ==== 
 * signature: undefined relocation_candidate_00100208(void)
 * body: 00100208-00100223
 */

unkbyte10 relocation_candidate_00100208(double param_1)

{
  longdouble lVar1;
  longdouble lVar2;
  unkbyte10 Var3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  lVar1 = ROUND((longdouble)param_1);
  lVar2 = (longdouble)f2xm1((longdouble)param_1 - lVar1);
  Var3 = fscale((longdouble)1 + lVar2,lVar1);
  return Var3;
}


