
/* ==== sub_00100350 @ 00100350 ==== 
 * signature: undefined sub_00100350(void)
 * body: 00100350-0010035d;00100362-00100367;0010036c-00100385
 */

void sub_00100350(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *unaff_EBP;
  uint unaff_EDI;
  bool bVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar5 = BYTE_ARRAY_00100050._4_4_ == 0;
  if (!bVar5) {
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar2 = (*pcVar1)();
    puVar4 = (undefined4 *)register0x00000010;
    if (!bVar5) {
      do {
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        iVar3 = (*pcVar1)();
        bVar5 = false;
        if ((unaff_EDI == 0) ||
           (bVar5 = *(uint *)(iVar2 + 0x2c) < unaff_EDI, *(uint *)(iVar2 + 0x2c) == unaff_EDI)) {
          *puVar4 = 0x100377;
          iVar3 = (*unaff_EBP)();
          if (!bVar5) {
            *puVar4 = 0x10037f;
            relocation_candidate_00100302();
          }
        }
        iVar2 = iVar3;
        puVar4 = puVar4 + 1;
      } while (iVar3 != 0);
    }
  }
  return;
}


