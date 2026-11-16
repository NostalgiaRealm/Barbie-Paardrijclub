
/* ==== VxD_service_0003 @ 001000fa ==== 
 * signature: undefined VxD_service_0003(void)
 * body: 001000fa-00100120;00100125-0010012a
 */

uint VxD_service_0003(void)

{
  code *pcVar1;
  uint uVar2;
  uint *unaff_EDI;
  uint *puVar3;
  bool bVar4;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  puVar3 = *(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_);
  if (*(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_) == (uint *)0x0) {
    VxD_service_0009();
    puVar3 = unaff_EDI;
  }
  uVar2 = *puVar3 & 6;
  bVar4 = BYTE_ARRAY_00100834._0_4_ == 0;
  if (!bVar4) {
                    /* VxD CALL device=0001 service=0109; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    uVar2 = (*pcVar1)();
    if (bVar4) {
      return uVar2;
    }
  }
  return uVar2 | 8;
}


