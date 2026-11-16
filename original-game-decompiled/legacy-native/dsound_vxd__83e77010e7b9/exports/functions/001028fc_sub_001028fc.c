
/* ==== sub_001028fc @ 001028fc ==== 
 * signature: undefined sub_001028fc(void)
 * body: 001028fc-00102941
 */

void sub_001028fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x154);
  if (iVar1 == param_2) {
    *(int *)(BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x154) = *(int *)(param_2 + 0x14);
  }
  else {
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x14);
      if (*(int *)(iVar2 + 0x14) == param_2) {
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x14);
        iVar1 = 0;
      }
    }
  }
  relocation_candidate_0010332c(param_2,0);
  return;
}


