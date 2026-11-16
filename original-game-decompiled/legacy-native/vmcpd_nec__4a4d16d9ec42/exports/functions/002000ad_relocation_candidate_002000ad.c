
/* ==== relocation_candidate_002000ad @ 002000ad ==== 
 * signature: undefined relocation_candidate_002000ad(void)
 * body: 002000ad-002000f1;002000f6-00200102;00200107-00200113;00200118-0020012d;00200132-00200138;0020013d-00200148;0020014d-00200155
 */

/* WARNING: Removing unreachable block (ram,0x002000bf) */
/* WARNING: Removing unreachable block (ram,0x002000c8) */
/* WARNING: Removing unreachable block (ram,0x002000cd) */
/* WARNING: Removing unreachable block (ram,0x002000db) */
/* WARNING: Removing unreachable block (ram,0x002000de) */

void relocation_candidate_002000ad(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00ef; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  BYTE_ARRAY_001008a8[0] = 0;
  BYTE_ARRAY_001008a8[1] = 0;
  BYTE_ARRAY_001008a8[2] = 0;
  BYTE_ARRAY_001008a8[3] = 0;
                    /* VxD CALL device=0001 service=0080; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0001 service=007f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0001 service=0081; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Read-only address (ram,0x00100884) is written */
  VxD_DDB[0x2c] = 0x10;
  return;
}


