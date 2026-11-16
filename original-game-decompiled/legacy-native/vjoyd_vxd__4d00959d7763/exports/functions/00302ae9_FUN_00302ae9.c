
/* ==== FUN_00302ae9 @ 00302ae9 ==== 
 * signature: undefined FUN_00302ae9(void)
 * body: 00302ae9-00302b92
 */

void FUN_00302ae9(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0;
  iVar1 = relocation_candidate_00200074(param_2,param_4,0,0,0,&local_8);
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = relocation_candidate_00200000(local_8 + param_6,0x200);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = relocation_candidate_00200074(param_2,param_4,0,&local_c,iVar1,&local_8);
    if ((iVar2 != 0) || (iVar2 = iVar1, local_c != 1)) {
      iVar2 = 0;
      relocation_candidate_00200008(iVar1,0);
    }
  }
  if (iVar2 != 0) {
    *(undefined1 *)(local_8 + -1 + iVar2) = 0x5c;
    relocation_candidate_002000d4(local_8 + iVar2,param_5,param_6);
    uVar3 = FUN_0030001e(iVar2);
    *param_1 = uVar3;
    relocation_candidate_00200008(iVar2,0);
  }
  return;
}


