
/* ==== sub_0030119f @ 0030119f ==== 
 * signature: undefined sub_0030119f(void)
 * body: 0030119f-00301211
 */

void sub_0030119f(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_1 = 0;
  if (*(int *)param_1[1] != 0) {
    piVar1 = (int *)(*(int *)param_1[1] + 4);
    *piVar1 = *piVar1 + -1;
    param_1[1] = 0;
  }
  if (param_2 == 1) {
    piVar1 = param_1 + 2;
    if (*piVar1 != 0) {
      iVar2 = *(int *)(*piVar1 + 0x34);
      if (iVar2 != 0) {
        relocation_candidate_00200008(iVar2,0);
      }
      relocation_candidate_00200008(*piVar1,0);
      *piVar1 = 0;
    }
    if (param_1[5] != 0) {
      relocation_candidate_00200008(param_1[5],0);
      param_1[5] = 0;
    }
    param_1[3] = &PTR_relocation_candidate_003004b9_00400130;
    param_1[4] = &PTR_relocation_candidate_00300499_00400160;
  }
  return;
}


