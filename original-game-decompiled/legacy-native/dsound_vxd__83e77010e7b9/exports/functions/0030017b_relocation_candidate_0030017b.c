
/* ==== relocation_candidate_0030017b @ 0030017b ==== 
 * signature: undefined relocation_candidate_0030017b(void)
 * body: 0030017b-003001a9
 */

void relocation_candidate_0030017b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) + 0x1c) & 8) == 0) {
    (**(code **)(*piVar1 + 0x10))(piVar1);
  }
  else {
    sub_0030065d(param_1,param_2,param_3,param_4);
  }
  return;
}


