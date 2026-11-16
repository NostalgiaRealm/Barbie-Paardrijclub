
/* ==== FUN_001003f1 @ 001003f1 ==== 
 * signature: undefined FUN_001003f1(void)
 * body: 001003f1-001003fd;00100402-00100415;0010041a-0010041c
 */

void FUN_001003f1(void)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar1 = *(byte **)(BYTE_ARRAY_001008a8._12_4_ + unaff_EDI);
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


