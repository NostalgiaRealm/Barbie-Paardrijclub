
/* ==== VxD_service_0004 @ 0010012b ==== 
 * signature: undefined VxD_service_0004(void)
 * body: 0010012b-00100172;00100177-00100180
 */

void __regparm3 VxD_service_0004(uint param_1)

{
  code *pcVar1;
  uint *puVar2;
  uint *unaff_EDI;
  bool bVar3;
  uint in_CR0;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  puVar2 = *(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_);
  if (*(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_) == (uint *)0x0) {
    VxD_service_0009();
    puVar2 = unaff_EDI;
  }
  *(byte *)puVar2 = (byte)*puVar2 & 0xf9;
  *puVar2 = *puVar2 | param_1 & 6;
  bVar3 = (param_1 & 4) == 0;
  if (!bVar3) {
    *puVar2 = *puVar2 & 0xffffff77;
    bVar3 = false;
    if (unaff_EDI == (uint *)BYTE_ARRAY_00100834._0_4_) {
      BYTE_ARRAY_00100834[0] = 0;
      BYTE_ARRAY_00100834[1] = 0;
      BYTE_ARRAY_00100834[2] = 0;
      BYTE_ARRAY_00100834[3] = 0;
      bVar3 = (in_CR0 | 8) == 0;
    }
  }
                    /* VxD CALL device=0001 service=0109; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  if (bVar3) {
    sub_0010025b();
  }
  return;
}


