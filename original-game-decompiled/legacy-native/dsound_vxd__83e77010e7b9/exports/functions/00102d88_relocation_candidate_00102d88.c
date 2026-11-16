
/* ==== relocation_candidate_00102d88 @ 00102d88 ==== 
 * signature: undefined relocation_candidate_00102d88(void)
 * body: 00102d88-00102d97;00102d9c-00102dcd;00102dd2-00102dd4
 */

void relocation_candidate_00102d88(void)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  int iVar3;
  int extraout_EDX;
  int *piVar4;
  int *piVar5;
  int unaff_EDI;
  bool bVar6;
  int aiStack_8 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar3 = 0x1003b8;
  iVar2 = 0;
  piVar4 = (int *)register0x00000010;
  do {
    bVar6 = false;
    piVar5 = piVar4;
    if (*(int *)(iVar3 + 0x20) != 0) {
                    /* VxD CALL device=0003 service=0007; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      piVar5 = piVar4 + 1;
      iVar2 = extraout_ECX;
      iVar3 = extraout_EDX;
      if (bVar6) {
        pcVar1 = *(code **)(extraout_EDX + 0x40);
        *piVar4 = extraout_ECX;
        piVar4[-1] = extraout_EDX;
        piVar4[-2] = 0x102dac;
        (*pcVar1)();
        iVar3 = piVar4[-1];
        iVar2 = *piVar4;
        piVar5 = piVar4 + 1;
        if (unaff_EDI != 0) {
          *piVar4 = iVar3;
          piVar4[-1] = 0x102dc8;
          relocation_candidate_00102dd8();
                    /* VxD CALL device=0003 service=0004; four following bytes are inline operands,
                       not x86 instructions */
          pcVar1 = (code *)swi(0x20);
          (*pcVar1)();
          return;
        }
      }
    }
    iVar3 = iVar3 + 0x78;
    iVar2 = iVar2 + 1;
    piVar4 = piVar5;
  } while (iVar2 != 9);
  return;
}


