
/* ==== relocation_candidate_001002dd @ 001002dd ==== 
 * signature: undefined relocation_candidate_001002dd(void)
 * body: 001002dd-0010030c
 */

void relocation_candidate_001002dd(void)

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
  if (BYTE_ARRAY_001008a8._0_4_ != 0) {
    iVar1 = *(int *)(BYTE_ARRAY_001008a8._0_4_ + BYTE_ARRAY_001008a8._12_4_);
    if (*(int *)(BYTE_ARRAY_001008a8._0_4_ + BYTE_ARRAY_001008a8._12_4_) == 0) {
      in_ST0 = VxD_service_0009();
      iVar1 = unaff_EDI;
      in_ST1 = extraout_ST1;
    }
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
    BYTE_ARRAY_001008a8[0] = 0;
    BYTE_ARRAY_001008a8[1] = 0;
    BYTE_ARRAY_001008a8[2] = 0;
    BYTE_ARRAY_001008a8[3] = 0;
  }
  return;
}


