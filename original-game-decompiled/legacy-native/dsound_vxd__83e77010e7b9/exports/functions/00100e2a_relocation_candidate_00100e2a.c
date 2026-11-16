
/* ==== relocation_candidate_00100e2a @ 00100e2a ==== 
 * signature: undefined relocation_candidate_00100e2a(void)
 * body: 00100e2a-00100e69
 */

void relocation_candidate_00100e2a(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  for (puVar1 = *(uint **)(BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x154); puVar1 != (uint *)0x0;
      puVar1 = (uint *)puVar1[5]) {
    if ((((*puVar1 & param_2) != 0) && (puVar1[2] == param_3)) && ((code *)puVar1[1] != (code *)0x0)
       ) {
      (*(code *)puVar1[1])(puVar1[4],param_2);
    }
  }
  return;
}


