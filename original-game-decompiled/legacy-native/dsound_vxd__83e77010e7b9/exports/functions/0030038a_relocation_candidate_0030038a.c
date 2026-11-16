
/* ==== relocation_candidate_0030038a @ 0030038a ==== 
 * signature: undefined relocation_candidate_0030038a(void)
 * body: 0030038a-003003bc
 */

undefined4 relocation_candidate_0030038a(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar2 = (undefined4 *)sub_0030055b(0x28);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0x100068;
  }
  *puVar1 = puVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


