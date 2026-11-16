
/* ==== relocation_candidate_00100280 @ 00100280 ==== 
 * signature: undefined relocation_candidate_00100280(void)
 * body: 00100280-001002e4
 */

/* WARNING: Removing unreachable block (ram,0x001002ba) */

uint __regparm3 relocation_candidate_00100280(uint param_1)

{
  uint uVar1;
  uint *unaff_EDI;
  uint *puVar2;
  uint in_CR0;
  undefined2 in_FPUControlWord;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar2 = *(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_);
  BYTE_ARRAY_00100834._0_4_ = unaff_EDI;
  if (*(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_) == (uint *)0x0) {
    param_1 = VxD_service_0009();
    puVar2 = unaff_EDI;
  }
  uVar1 = *puVar2;
  *puVar2 = *puVar2 | 0x80;
  if ((uVar1 >> 7 & 1) == 0) {
    *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) | 1;
    if ((*puVar2 & 0x10) != 0) {
      *(undefined2 *)(puVar2 + 1) = in_FPUControlWord;
      *(ushort *)(puVar2 + 1) = (ushort)puVar2[1] & 0xfcff;
      *(ushort *)(puVar2 + 1) = (ushort)puVar2[1] | 0x200;
    }
    *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) & 0xfe;
  }
  else if ((*puVar2 & 8) != 0) {
    param_1 = in_CR0 & 0xfffffff7 | 8;
  }
  return param_1;
}


