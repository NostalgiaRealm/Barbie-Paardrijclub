
/* ==== sub_0030120a @ 0030120a ==== 
 * signature: undefined sub_0030120a(void)
 * body: 0030120a-00301225
 */

uint sub_0030120a(int param_1)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return (*(uint *)(in_ECX + 0x34) == *(uint *)(param_1 + 0x18)) - 1 & *(uint *)(param_1 + 0x18);
}


