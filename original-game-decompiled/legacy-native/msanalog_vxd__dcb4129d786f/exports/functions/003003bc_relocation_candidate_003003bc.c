
/* ==== relocation_candidate_003003bc @ 003003bc ==== 
 * signature: undefined relocation_candidate_003003bc(void)
 * body: 003003bc-003003ea
 */

void relocation_candidate_003003bc(int param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((500000 < param_1) || (param_1 < 0x32)) {
    param_1 = 5000;
  }
  DAT_00400004 = (int)(0x100000 / (ulonglong)DAT_00400000) * param_1;
  return;
}


