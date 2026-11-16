
/* ==== relocation_candidate_001002e5 @ 001002e5 ==== 
 * signature: undefined relocation_candidate_001002e5(void)
 * body: 001002e5-0010031c
 */

void relocation_candidate_001002e5(void)

{
  int unaff_EDI;
  int iVar1;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  undefined4 in_FPUInstructionPointer;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  unkbyte10 extraout_ST1;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  unkbyte10 in_ST4;
  unkbyte10 in_ST5;
  unkbyte10 in_ST6;
  unkbyte10 in_ST7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100834._0_4_ != 0) {
    iVar1 = *(int *)(BYTE_ARRAY_00100834._0_4_ + BYTE_ARRAY_00100834._12_4_);
    if (*(int *)(BYTE_ARRAY_00100834._0_4_ + BYTE_ARRAY_00100834._12_4_) == 0) {
      in_ST0 = VxD_service_0009();
      iVar1 = unaff_EDI;
      in_ST1 = extraout_ST1;
    }
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | 1;
    *(undefined2 *)(iVar1 + 4) = in_FPUControlWord;
    *(undefined2 *)(iVar1 + 8) = in_FPUStatusWord;
    *(undefined2 *)(iVar1 + 0xc) = in_FPUTagWord;
    *(undefined4 *)(iVar1 + 0x18) = in_FPUDataPointer;
    *(undefined4 *)(iVar1 + 0x10) = in_FPUInstructionPointer;
    *(undefined2 *)(iVar1 + 0x16) = in_FPULastInstructionOpcode;
    *(unkbyte10 *)(iVar1 + 0x20) = in_ST0;
    *(unkbyte10 *)(iVar1 + 0x2a) = in_ST1;
    *(unkbyte10 *)(iVar1 + 0x34) = in_ST2;
    *(unkbyte10 *)(iVar1 + 0x3e) = in_ST3;
    *(unkbyte10 *)(iVar1 + 0x48) = in_ST4;
    *(unkbyte10 *)(iVar1 + 0x52) = in_ST5;
    *(unkbyte10 *)(iVar1 + 0x5c) = in_ST6;
    *(unkbyte10 *)(iVar1 + 0x66) = in_ST7;
    BYTE_ARRAY_00100834[0] = 0;
    BYTE_ARRAY_00100834[1] = 0;
    BYTE_ARRAY_00100834[2] = 0;
    BYTE_ARRAY_00100834[3] = 0;
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) & 0xfe;
  }
  return;
}


