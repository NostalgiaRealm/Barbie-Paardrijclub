
/* ==== relocation_candidate_00300000 @ 00300000 ==== 
 * signature: undefined relocation_candidate_00300000(void)
 * body: 00300000-00300023
 */

undefined4 relocation_candidate_00300000(int param_1)

{
  int iVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(in_ECX + 8) = iVar1;
  *(int *)(in_ECX + 0x20) = param_1;
  *(int *)(in_ECX + 4) = iVar1 >> (*(byte *)(in_ECX + 0x18) & 0x1f);
  return 0;
}


