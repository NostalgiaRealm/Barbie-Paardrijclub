
/* ==== sub_00100e6a @ 00100e6a ==== 
 * signature: undefined sub_00100e6a(void)
 * body: 00100e6a-00100ee3
 */

void sub_00100e6a(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = param_2 >> 2;
  if (((param_2 & 1) != 0) && (uVar2 == 0)) {
    relocation_candidate_00100e2a(param_1,1,0);
  }
  iVar3 = 0;
  for (; uVar2 != 0; uVar2 = uVar2 >> 2) {
    if ((uVar2 & 1) != 0) {
      uVar1 = relocation_candidate_00100dbe(iVar3,param_1);
      relocation_candidate_00100e2a(param_1,2,uVar1);
    }
    if ((uVar2 & 2) != 0) {
      uVar1 = relocation_candidate_00100dbe(iVar3,param_1);
      relocation_candidate_00100e2a(param_1,4,uVar1);
    }
    iVar3 = iVar3 + 1;
  }
  return;
}


