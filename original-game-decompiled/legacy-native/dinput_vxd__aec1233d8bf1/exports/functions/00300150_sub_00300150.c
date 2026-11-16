
/* ==== sub_00300150 @ 00300150 ==== 
 * signature: undefined sub_00300150(void)
 * body: 00300150-00300162;00300167-00300190;00300195-003001b3;003001b8-003001c0
 */

undefined4 sub_00300150(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(unaff_ESI + 0x10);
  if (*piVar1 != *(int *)(unaff_EDI + 8)) {
    return 0x1f;
  }
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  iVar3 = (*pcVar2)(1);
  if (iVar3 == 0) {
    return 8;
  }
  iVar5 = piVar1[2];
  for (iVar4 = piVar1[1]; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)(iVar3 + *(int *)(iVar5 + 4) * 4) = *(undefined4 *)(iVar5 + 8);
    iVar5 = iVar5 + 0x10;
  }
                    /* VxD CALL device=0001 service=001f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  (*pcVar2)();
  LOCK();
  *(int *)(unaff_EDI + 0x1c) = iVar3;
  UNLOCK();
  relocation_candidate_003000ee();
  iVar4 = **(int **)(unaff_ESI + 0x10) * 4;
  iVar3 = iVar3 + iVar4;
  *(int *)(unaff_EDI + 0x14) = iVar3;
  *(int *)(unaff_EDI + 0x18) = iVar3 + iVar4;
                    /* VxD CALL device=0001 service=0020; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  (*pcVar2)();
  return 0;
}


