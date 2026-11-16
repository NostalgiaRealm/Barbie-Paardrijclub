
/* ==== relocation_candidate_00100cf3 @ 00100cf3 ==== 
 * signature: undefined relocation_candidate_00100cf3(void)
 * body: 00100cf3-00100d09
 */

undefined8 __regparm3
relocation_candidate_00100cf3(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  LOCK();
  iVar1 = *param_2;
  *param_2 = 0;
  UNLOCK();
  if (iVar1 != 0) {
    sub_00100969(param_2[1],param_3);
  }
  return CONCAT44(param_2,iVar1);
}


