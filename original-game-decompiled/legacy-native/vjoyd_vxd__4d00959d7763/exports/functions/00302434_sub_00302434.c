
/* ==== sub_00302434 @ 00302434 ==== 
 * signature: undefined sub_00302434(void)
 * body: 00302434-003024b0
 */

void sub_00302434(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar2 = 0;
  do {
    iVar1 = relocation_candidate_002000a4(param_1,iVar2,param_3,0x100);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = relocation_candidate_00200094(param_1,param_3,param_4);
    if (iVar1 == 0) {
      local_c = 4;
      iVar1 = relocation_candidate_00200074
                        (*param_4,s_DevNode_00400218,0,local_10,&local_8,&local_c);
      if ((iVar1 == 0) && (local_8 == param_2)) {
        return;
      }
      relocation_candidate_0020008c(*param_4);
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


