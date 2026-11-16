
/* ==== relocation_candidate_00300090 @ 00300090 ==== 
 * signature: undefined relocation_candidate_00300090(void)
 * body: 00300090-003000ab
 */

void relocation_candidate_00300090(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = (undefined4 *)(in_ECX + 0x24);
  (*(code *)**(undefined4 **)*puVar1)();
  sub_00300568(*puVar1);
  *puVar1 = 0;
  return;
}


