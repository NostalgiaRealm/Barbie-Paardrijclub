
/* ==== VxD_control @ 001000d4 ==== 
 * signature: undefined VxD_control(void)
 * body: 001000d4-001000fe
 */

void __regparm3 VxD_control(int param_1)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 0x1b) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    if (((extraout_ECX != 0) &&
        (0x101 < (CONCAT31((int3)*(undefined4 *)(extraout_ECX + 8),
                           (char)((uint)*(undefined4 *)(extraout_ECX + 8) >> 8)) & 0xffff))) &&
       (iVar2 = sub_005000d9(), iVar2 == 0)) {
      return;
    }
    return;
  }
  if (param_1 == 0x1c) {
    relocation_candidate_003013f6();
    return;
  }
  if ((param_1 != 0x35) && (param_1 != 0x70000000)) {
    return;
  }
  relocation_candidate_00301381();
  return;
}


