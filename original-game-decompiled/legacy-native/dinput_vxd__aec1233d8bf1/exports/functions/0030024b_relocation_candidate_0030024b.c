
/* ==== relocation_candidate_0030024b @ 0030024b ==== 
 * signature: undefined relocation_candidate_0030024b(void)
 * body: 0030024b-00300257;0030025c-00300268;0030026d-0030028c;0030029f-003002a4
 */

undefined4 relocation_candidate_0030024b(void)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *piVar6;
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a1; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  pbVar5 = (byte *)(*pcVar3)();
  if (!(bool)in_CF) {
    *pbVar5 = *pbVar5 | 2;
    uVar4 = BYTE_ARRAY_00100050._4_4_;
                    /* VxD CALL device=0001 service=009e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    pbVar5 = (byte *)(*pcVar3)();
    piVar6 = *(int **)(pbVar5 + 0x2c);
    piVar1 = piVar6 + 3;
    *piVar1 = *piVar1 + 1;
    puVar2 = (undefined4 *)*piVar6;
    if (*piVar1 == 0) {
      (*(code *)*puVar2)(piVar6,uVar4);
    }
    if ((*pbVar5 & 1) != 0) {
      piVar6 = piVar6 + 4;
      *piVar6 = *piVar6 + 1;
      if (*piVar6 == 0) {
        (*(code *)puVar2[1])();
      }
    }
    return 0;
  }
  return 0x57;
}


