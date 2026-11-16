
/* ==== relocation_candidate_00300033 @ 00300033 ==== 
 * signature: undefined relocation_candidate_00300033(void)
 * body: 00300033-0030004a;0030004f-0030005f;00300064-00300074;00300079-0030008c;00300091-003000a8;003000ad-003000c0;003000c5-003000c9;003000ce-003000da;003000df-003000ed
 */

void relocation_candidate_00300033(void)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)&stack0xfffffffc;
  BYTE_ARRAY_00100050[0x1c] = 0;
  BYTE_ARRAY_00100050[0x1d] = 0;
  BYTE_ARRAY_00100050[0x1e] = 0;
  BYTE_ARRAY_00100050[0x1f] = 0;
  iVar3 = DAT_00300004;
  if (DAT_00300004 == 0) {
                    /* VxD CALL device=0017 service=0015; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar3 = (*pcVar1)();
    if (iVar3 == 0) {
      BYTE_ARRAY_00100050[0x14] = 0;
      BYTE_ARRAY_00100050[0x15] = 0;
      BYTE_ARRAY_00100050[0x16] = 0;
      BYTE_ARRAY_00100050[0x17] = 0;
      return;
    }
                    /* VxD CALL device=0017 service=0017; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar3 = (*pcVar1)();
    if (iVar3 == 0) {
      BYTE_ARRAY_00100050[0x14] = 0;
      BYTE_ARRAY_00100050[0x15] = 0;
      BYTE_ARRAY_00100050[0x16] = 0;
      BYTE_ARRAY_00100050[0x17] = 0;
      return;
    }
                    /* VxD CALL device=0017 service=0017; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    DAT_00300000 = iVar3;
    iVar3 = (*pcVar1)();
    piVar4 = (int *)&stack0x00000008;
    if (iVar3 == 0) {
      BYTE_ARRAY_00100050[0x14] = 0;
      BYTE_ARRAY_00100050[0x15] = 0;
      BYTE_ARRAY_00100050[0x16] = 0;
      BYTE_ARRAY_00100050[0x17] = 0;
      return;
    }
  }
  DAT_00300004 = iVar3;
  piVar4[-1] = 0;
  piVar4[-2] = 4;
  piVar4[-3] = 0;
                    /* VxD CALL device=0017 service=0013; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar5 = (*pcVar1)();
  if ((int)uVar5 != 0) {
    *piVar4 = (int)uVar5;
    piVar4[-1] = (int)((ulonglong)uVar5 >> 0x20);
    piVar4[-2] = (int)piVar4;
    piVar4[-3] = 4;
    piVar4[-4] = DAT_00300000;
    piVar4[-5] = 0;
                    /* VxD CALL device=0017 service=0018; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar2 = (uint *)*piVar4;
    *puVar2 = *puVar2 << 0x10 | *puVar2 >> 0x10;
    *piVar4 = (int)puVar2;
    piVar4[-1] = 4;
    piVar4[-2] = DAT_00300004;
    piVar4[-3] = 0;
                    /* VxD CALL device=0017 service=0018; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0017 service=0014; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=003c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    BYTE_ARRAY_00100050._24_4_ = relocation_candidate_00300008;
  }
  BYTE_ARRAY_00100050[0x14] = 0;
  BYTE_ARRAY_00100050[0x15] = 0;
  BYTE_ARRAY_00100050[0x16] = 0;
  BYTE_ARRAY_00100050[0x17] = 0;
  return;
}


