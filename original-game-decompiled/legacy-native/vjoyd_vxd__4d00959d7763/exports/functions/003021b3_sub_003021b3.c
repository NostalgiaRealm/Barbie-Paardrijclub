
/* ==== sub_003021b3 @ 003021b3 ==== 
 * signature: undefined sub_003021b3(void)
 * body: 003021b3-0030222d
 */

void sub_003021b3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = relocation_candidate_00200074(param_2,param_3,0,0,0,&local_8);
  if (iVar1 == 0) {
    iVar1 = relocation_candidate_00200000(local_8,0x200);
    if (iVar1 != 0) {
      iVar2 = relocation_candidate_00200074(param_2,param_3,0,&local_c,iVar1,&local_8);
      if (iVar2 == 0) {
        relocation_candidate_00200084(param_1,param_3,0,local_c,iVar1,local_8);
      }
      relocation_candidate_00200008(iVar1,0);
    }
  }
  return;
}


