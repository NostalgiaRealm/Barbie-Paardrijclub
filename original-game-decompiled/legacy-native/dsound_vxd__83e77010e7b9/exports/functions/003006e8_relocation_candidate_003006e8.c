
/* ==== relocation_candidate_003006e8 @ 003006e8 ==== 
 * signature: undefined relocation_candidate_003006e8(void)
 * body: 003006e8-00300718
 */

void relocation_candidate_003006e8(void)

{
  int iVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(in_ECX + 0x34);
  if (iVar1 != 0) {
    sub_0030141e();
    sub_00300568(iVar1);
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  sub_0030054c(*(undefined4 *)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}


