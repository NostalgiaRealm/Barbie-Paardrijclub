
/* ==== relocation_candidate_0030041f @ 0030041f ==== 
 * signature: undefined relocation_candidate_0030041f(void)
 * body: 0030041f-00300485;0030048a-00300595
 */

undefined4 relocation_candidate_0030041f(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_1c;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = 1;
  if (param_2 == 2) {
    if (((*(int *)(param_3 + 4) == 0x10000) ||
        (piVar3 = (int *)&stack0xffffffe8, *(int *)(param_3 + 4) == 0x50000)) &&
       (uVar2 = 0x80004005, piVar3 = (int *)&stack0xffffffe8, BYTE_ARRAY_00100000._16_4_ != 0)) {
      uStack_1c = *(undefined4 *)(param_3 + 8);
      piVar3 = &uStack_1c;
      (*(code *)BYTE_ARRAY_00100000._16_4_)();
      uVar2 = 0;
    }
    if ((*(int *)(param_3 + 4) == 0x10000) || (*(int *)(param_3 + 4) == 0x30000)) {
                    /* VxD CALL device=0449 service=0010; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      local_8 = (*pcVar1)();
      if (local_8 == 0) {
        *piVar3 = (int)&local_10;
        local_10 = 4;
        piVar3[-1] = 0x100000;
        piVar3[-2] = (int)local_14;
        piVar3[-3] = 0;
        piVar3[-4] = 0x1000a0;
        piVar3[-5] = local_c;
        piVar3[-6] = 0x3004c1;
        local_8 = relocation_candidate_00200008();
        if (local_8 != 0) {
          BYTE_ARRAY_00100000[0] = 0;
          BYTE_ARRAY_00100000[1] = 0;
          BYTE_ARRAY_00100000[2] = 0;
          BYTE_ARRAY_00100000[3] = 0;
        }
        *piVar3 = local_c;
        piVar3[-1] = 0x3004d9;
        relocation_candidate_00200000();
      }
      else {
        BYTE_ARRAY_00100000[0] = 0;
        BYTE_ARRAY_00100000[1] = 0;
        BYTE_ARRAY_00100000[2] = 0;
        BYTE_ARRAY_00100000[3] = 0;
      }
      if (BYTE_ARRAY_00100000._4_4_ == 0) {
        uVar2 = 0x80004005;
      }
      else {
        BYTE_ARRAY_00100000._8_4_ =
             BYTE_ARRAY_00100000._8_4_ ^ (BYTE_ARRAY_00100000._0_4_ ^ BYTE_ARRAY_00100000._8_4_) & 1
        ;
        uVar2 = 0;
        if (0x10 < (uint)BYTE_ARRAY_00100000._8_4_) {
          BYTE_ARRAY_00100000._8_4_ = BYTE_ARRAY_00100000._0_4_ & 1;
          uVar2 = 0x80004005;
        }
        if (BYTE_ARRAY_00100000._8_4_ == 0) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00100100;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 1) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00100101;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 2) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00100118;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 3) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_0030019f;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 4) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00100187;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 5) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00300297;
        }
      }
    }
  }
  return uVar2;
}


