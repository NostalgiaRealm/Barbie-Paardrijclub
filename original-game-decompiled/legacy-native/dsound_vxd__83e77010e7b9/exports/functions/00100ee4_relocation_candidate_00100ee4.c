
/* ==== relocation_candidate_00100ee4 @ 00100ee4 ==== 
 * signature: undefined relocation_candidate_00100ee4(void)
 * body: 00100ee4-00100f1a
 */

undefined4 relocation_candidate_00100ee4(code *param_1)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = 0x80004001;
  if (param_1 != (code *)0x0) {
    uVar1 = (*param_1)();
  }
  return uVar1;
}


