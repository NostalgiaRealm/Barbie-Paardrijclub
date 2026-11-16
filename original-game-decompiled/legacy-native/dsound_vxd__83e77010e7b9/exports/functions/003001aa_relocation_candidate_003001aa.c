
/* ==== relocation_candidate_003001aa @ 003001aa ==== 
 * signature: undefined relocation_candidate_003001aa(void)
 * body: 003001aa-00300213
 */

void relocation_candidate_003001aa(uint *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&local_c,&local_8);
  if (iVar2 == 0) {
    *param_1 = local_c >> (*(byte *)(in_ECX + 0x18) & 0x1f);
    local_8 = local_8 >> (*(byte *)(in_ECX + 0x18) & 0x1f);
    *param_2 = local_8;
    local_8 = local_8 + ((uint)(*(int *)(in_ECX + 0x14) * 10) >> 10);
    *param_2 = local_8;
    if (*(int *)(in_ECX + 4) <= (int)local_8) {
      *param_2 = local_8 - *(int *)(in_ECX + 4);
    }
  }
  else {
    *param_2 = 0;
    *param_1 = 0;
  }
  return;
}


