
/* ==== relocation_candidate_00100302 @ 00100302 ==== 
 * signature: undefined relocation_candidate_00100302(void)
 * body: 00100302-0010030a;0010030f-00100340;00100345-0010034f
 */

undefined8 relocation_candidate_00100302(void)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *extraout_ECX;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 in_CF;
  
  uVar3 = BYTE_ARRAY_00100050._4_4_;
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a1; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  pbVar4 = (byte *)(*pcVar2)();
  puVar5 = &stack0xffffffe4;
  if (!(bool)in_CF) {
    piVar6 = *(int **)(pbVar4 + 0x2c);
    if ((*pbVar4 & 1) != 0) {
      piVar1 = piVar6 + 4;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        (**(code **)(*piVar6 + 4))(piVar6,uVar3);
      }
    }
    *pbVar4 = *pbVar4 & 0xfd;
    if (BYTE_ARRAY_00100050._16_4_ != 0) {
      sub_00100428();
    }
                    /* VxD CALL device=0001 service=009e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    piVar6 = piVar6 + 3;
    *piVar6 = *piVar6 + -1;
    puVar5 = &stack0xffffffe8;
    if (*piVar6 < 0) {
      (*(code *)*extraout_ECX)();
      puVar5 = &stack0xffffffe8;
    }
  }
  return CONCAT44(*(undefined4 *)(puVar5 + 0x14),*(undefined4 *)(puVar5 + 0x1c));
}


