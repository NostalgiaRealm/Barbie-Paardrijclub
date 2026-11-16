
/* ==== relocation_candidate_003002a5 @ 003002a5 ==== 
 * signature: undefined relocation_candidate_003002a5(void)
 * body: 003002a5-003002b5;003002ba-003002bc
 */

undefined4 relocation_candidate_003002a5(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  LOCK();
  piVar1 = (int *)(**(int **)(unaff_ESI + 0x10) + 0x30);
  iVar2 = *piVar1;
  *piVar1 = (*(int **)(unaff_ESI + 0x10))[1];
  UNLOCK();
  if (iVar2 != 0) {
                    /* VxD CALL device=002a service=0014; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
  }
  return 0;
}


