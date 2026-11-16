
/* ==== sub_0010040f @ 0010040f ==== 
 * signature: undefined sub_0010040f(void)
 * body: 0010040f-0010041b;00100420-00100433;00100438-0010043a
 */

void sub_0010040f(void)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar1 = *(byte **)(BYTE_ARRAY_00100834._12_4_ + unaff_EDI);
                    /* VxD CALL device=002a service=0008; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  iVar3 = (*pcVar2)();
  if ((iVar3 != 1) && (*pbVar1 = *pbVar1 & 0xf7, iVar3 != 2)) {
                    /* VxD CALL device=002a service=0006; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
  }
  return;
}


