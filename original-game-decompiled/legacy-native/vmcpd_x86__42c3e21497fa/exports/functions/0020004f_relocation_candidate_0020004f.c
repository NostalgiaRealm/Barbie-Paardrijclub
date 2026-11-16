
/* ==== relocation_candidate_0020004f @ 0020004f ==== 
 * signature: undefined relocation_candidate_0020004f(void)
 * body: 0020004f-0020009a;0020009f-002000ac;002000b1-002000c6;002000cb-002000d1;002000d6-002000e1;002000e6-002000f3
 */

/* WARNING: Removing unreachable block (ram,0x0020006d) */
/* WARNING: Removing unreachable block (ram,0x00200076) */
/* WARNING: Removing unreachable block (ram,0x0020007b) */
/* WARNING: Removing unreachable block (ram,0x00200089) */
/* WARNING: Removing unreachable block (ram,0x0020008c) */
/* WARNING: Removing unreachable block (ram,0x002000ef) */
/* WARNING: Removing unreachable block (ram,0x0020011c) */
/* WARNING: Removing unreachable block (ram,0x0020012f) */
/* WARNING: Removing unreachable block (ram,0x00200121) */
/* WARNING: Removing unreachable block (ram,0x00200126) */
/* WARNING: Removing unreachable block (ram,0x0020013d) */
/* WARNING: Removing unreachable block (ram,0x002000a1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void relocation_candidate_0020004f(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  DAT_00400010 = _DAT_00000410;
                    /* VxD CALL device=0001 service=00ef; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  BYTE_ARRAY_00100834[0] = 0;
  BYTE_ARRAY_00100834[1] = 0;
  BYTE_ARRAY_00100834[2] = 0;
  BYTE_ARRAY_00100834[3] = 0;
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
                    /* WARNING: Read-only address (ram,0x00100810) is written */
  VxD_DDB[0x2c] = 0x10;
  return;
}


