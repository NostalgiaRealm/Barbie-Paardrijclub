
/* ==== relocation_candidate_0020000c @ 0020000c ==== 
 * signature: undefined relocation_candidate_0020000c(void)
 * body: 0020000c-00200046;0020004b-00200056;0020005b-00200064;00200069-00200070;00200075-00200079
 */

void relocation_candidate_0020000c(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100050._4_4_ != 0) {
    relocation_candidate_00100395();
  }
  sub_00200000();
  sub_00200000();
  sub_002000bc();
  sub_002000d0();
  if (BYTE_ARRAY_00100050._4_4_ != 0) {
                    /* VxD CALL device=0001 service=009c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    register0x00000010 = (BADSPACEBASE *)&stack0x00000004;
  }
  if (BYTE_ARRAY_00100050._8_4_ != 0) {
                    /* VxD CALL device=0001 service=009c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4);
  }
  LOCK();
  BYTE_ARRAY_00100050[0x18] = 0;
  BYTE_ARRAY_00100050[0x19] = 0;
  BYTE_ARRAY_00100050[0x1a] = 0;
  BYTE_ARRAY_00100050[0x1b] = 0;
  UNLOCK();
                    /* VxD CALL device=0001 service=003e; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  *(undefined4 *)register0x00000010 = BYTE_ARRAY_00100050._20_4_;
                    /* VxD CALL device=0017 service=000f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


