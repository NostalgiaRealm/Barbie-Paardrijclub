
/* ==== relocation_candidate_00100977 @ 00100977 ==== 
 * signature: undefined relocation_candidate_00100977(void)
 * body: 00100977-001009a5
 */

void relocation_candidate_00100977(void)

{
  undefined4 uVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(uint *)(in_ECX + 8) & 1) == 0) {
    *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) | 1;
    uVar1 = sub_001032fc(relocation_candidate_00100cf3,2,in_ECX + 0x40);
    uVar1 = sub_00100912(in_ECX + 0x40,uVar1);
    sub_001032ec(uVar1);
  }
  return;
}


