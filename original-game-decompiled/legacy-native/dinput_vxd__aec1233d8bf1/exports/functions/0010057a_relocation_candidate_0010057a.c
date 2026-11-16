
/* ==== relocation_candidate_0010057a @ 0010057a ==== 
 * signature: undefined relocation_candidate_0010057a(void)
 * body: 0010057a-0010059c;001005a1-001005cb
 */

undefined8 __regparm1 relocation_candidate_0010057a(uint param_1)

{
  code *pcVar1;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000020;
  
  *(int *)(unaff_EDI + 0x20) = unaff_ESI + *(int *)(unaff_EDI + 0x74);
  *(int *)(unaff_EDI + 0x24) = unaff_EBX + *(int *)(unaff_EDI + 0x78);
  *(undefined4 *)(unaff_EDI + 0x28) = *(undefined4 *)(unaff_EDI + 0x7c);
  *(undefined4 *)(unaff_EDI + 0x2c) = *(undefined4 *)((param_1 & 0x3c) + 0x34 + unaff_EDI);
                    /* VxD CALL device=000c service=0009; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  *(undefined1 *)(unaff_EDI + 0x2e) = *(undefined1 *)(unaff_EDI + 0x2e);
  relocation_candidate_001004e7();
  if (*(int *)(unaff_EDI + 0x30) != 0) {
    in_stack_00000020 = 0;
    relocation_candidate_00100288();
  }
  return CONCAT44(in_stack_00000018,in_stack_00000020);
}


