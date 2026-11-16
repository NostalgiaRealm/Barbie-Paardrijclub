
/* ==== sub_0010025b @ 0010025b ==== 
 * signature: undefined sub_0010025b(void)
 * body: 0010025b-0010027f
 */

undefined4 sub_0010025b(void)

{
  undefined4 *unaff_EDI;
  undefined4 *puVar1;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_);
  if (*(undefined4 **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_) == (undefined4 *)0x0) {
    VxD_service_0009();
    puVar1 = unaff_EDI;
  }
  return CONCAT31((int3)((in_CR0 & 0xfffffff9) >> 8),
                  (byte)(in_CR0 & 0xfffffff9) | (byte)*puVar1 & 0xe);
}


