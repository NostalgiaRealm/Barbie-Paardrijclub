
/* ==== relocation_candidate_003002bd @ 003002bd ==== 
 * signature: undefined relocation_candidate_003002bd(void)
 * body: 003002bd-003002dc;003002e1-003002f2;003002f7-0030030c;00300311-00300313
 */

undefined4 relocation_candidate_003002bd(void)

{
  undefined4 uVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar2 = (byte *)**(undefined4 **)(unaff_ESI + 0x10);
  if ((*pbVar2 & 2) != 0) {
    return 0xaa;
  }
  iVar5 = (*(undefined4 **)(unaff_ESI + 0x10))[1] * 0x10;
  if (iVar5 != 0) {
    iVar5 = iVar5 + 0x10;
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    iVar4 = (*pcVar3)(0);
    register0x00000010 = (BADSPACEBASE *)&stack0x00000004;
    if (iVar4 == 0) {
      return 8;
    }
  }
                    /* VxD CALL device=0001 service=001f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  iVar4 = (*pcVar3)();
  *(int *)(pbVar2 + 0x10) = iVar4;
  *(int *)(pbVar2 + 0x14) = iVar4;
  *(int *)(pbVar2 + 0xc) = iVar5 + iVar4;
  LOCK();
  uVar1 = *(undefined4 *)(pbVar2 + 8);
  *(int *)(pbVar2 + 8) = iVar4;
  UNLOCK();
  *(undefined4 *)register0x00000010 = uVar1;
  *(undefined4 *)((int)register0x00000010 + -4) = 0x30030b;
  relocation_candidate_003000ee();
                    /* VxD CALL device=0001 service=0020; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  return 0;
}


