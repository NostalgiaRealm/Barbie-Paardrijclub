
/* ==== sub_002000d0 @ 002000d0 ==== 
 * signature: undefined sub_002000d0(void)
 * body: 002000d0-002000e4;002000e9-002000fd;00200102-00200103;00200108-00200109;0020010e-0020010f;00200114-00200134
 */

void sub_002000d0(void)

{
  byte *pbVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100050._12_4_ != 0) {
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
    register0x00000010 = (BADSPACEBASE *)&stack0x00000004;
  }
  if (BYTE_ARRAY_00100050._564_4_ != 0) {
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4);
  }
                    /* VxD CALL device=0001 service=0083; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
                    /* VxD CALL device=0001 service=0085; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
                    /* VxD CALL device=0001 service=0086; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  uVar6 = 0;
  puVar4 = (undefined1 *)((int)register0x00000010 + 0xc);
  do {
    LOCK();
    pbVar1 = BYTE_ARRAY_00100050 + uVar6 * 4 + 0x1f0;
    iVar2 = *(int *)pbVar1;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    UNLOCK();
    puVar5 = puVar4;
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0x200128;
      sub_00200000();
      puVar5 = puVar4 + -4;
      *(int *)(puVar4 + -4) = iVar2;
      *(undefined4 *)(puVar4 + -8) = 0x20012e;
      relocation_candidate_003000ee();
    }
    uVar6 = uVar6 + 1;
    puVar4 = puVar5;
  } while (uVar6 < 0x10);
  return;
}


