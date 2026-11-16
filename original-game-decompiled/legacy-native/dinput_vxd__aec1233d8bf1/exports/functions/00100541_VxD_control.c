
/* ==== VxD_control @ 00100541 ==== 
 * signature: undefined VxD_control(void)
 * body: 0010051a-0010051e;00100541-00100562
 */

uint __regparm3 VxD_control(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  bool bVar4;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  bVar4 = param_1 < 0x1b;
  if (param_1 == 0x1b) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar3 = &param_4;
    if (!bVar4) {
      pcVar1 = (code *)swi(0x20);
      BYTE_ARRAY_00100050._8_4_ = unaff_ESI;
      (*pcVar1)();
      puVar3 = (undefined4 *)&stack0x00000008;
      if (!bVar4) {
        param_4 = 0x400029;
        BYTE_ARRAY_00100050._4_4_ = unaff_ESI;
        uVar2 = sub_00400034();
        return uVar2;
      }
    }
    *(undefined4 *)((int)puVar3 + -4) = 0x400030;
    uVar2 = relocation_candidate_0020000c();
    return uVar2;
  }
  if (param_1 == 0x1c) {
    if (BYTE_ARRAY_00100050._4_4_ != 0) {
      relocation_candidate_00100395();
    }
    sub_00200000();
    sub_00200000();
    sub_002000bc();
    sub_002000d0();
    if (BYTE_ARRAY_00100050._4_4_ != 0) {
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      register0x00000010 = (BADSPACEBASE *)&param_4;
    }
    if (BYTE_ARRAY_00100050._8_4_ != 0) {
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4);
    }
    LOCK();
    BYTE_ARRAY_00100050[0x18] = 0;
    BYTE_ARRAY_00100050[0x19] = 0;
    BYTE_ARRAY_00100050[0x1a] = 0;
    BYTE_ARRAY_00100050[0x1b] = 0;
    UNLOCK();
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    *(undefined4 *)register0x00000010 = BYTE_ARRAY_00100050._20_4_;
    pcVar1 = (code *)swi(0x20);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  if (param_1 == 0xf) {
    if (param_2 != 0) {
      return 0xf;
    }
    BYTE_ARRAY_00100050._16_4_ = BYTE_ARRAY_00100050._16_4_ + 1;
    uVar2 = sub_00100350();
    BYTE_ARRAY_00100050._16_4_ = BYTE_ARRAY_00100050._16_4_ + -1;
    return uVar2;
  }
  if (param_1 != 0x23) {
    return param_1;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = param_3 - 0x100;
  if (uVar2 < 0x11) {
    if ((*(uint *)(unaff_ESI + 0x14) == (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 4)) &&
       (*(uint *)(unaff_ESI + 0x1c) == (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 6))) {
      **(uint **)(unaff_ESI + 0x20) = (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 6);
                    /* WARNING: Could not recover jumptable at 0x003003d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(BYTE_ARRAY_00300320 + uVar2 * 8))();
      return uVar2;
    }
    return 0x57;
  }
  if (*(int *)(unaff_ESI + 0xc) == -1) {
    relocation_candidate_00100395();
  }
  return 1;
}


