
/* ==== relocation_candidate_00305a97 @ 00305a97 ==== 
 * signature: undefined relocation_candidate_00305a97(void)
 * body: 00305a97-00305ab5;00305aba-00305ad8
 */

undefined4 relocation_candidate_00305a97(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
                    /* VxD CALL device=002a service=0014; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  iVar3 = (*pcVar2)();
  *puVar1 = (uint)(iVar3 != 0);
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


