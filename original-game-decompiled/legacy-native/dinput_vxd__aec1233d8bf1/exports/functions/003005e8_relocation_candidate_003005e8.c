
/* ==== relocation_candidate_003005e8 @ 003005e8 ==== 
 * signature: undefined relocation_candidate_003005e8(void)
 * body: 003005e8-00300611;00300616-00300625;0030062a-00300652;00300657-00300663;00300668-0030066c
 */

undefined4 relocation_candidate_003005e8(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = relocation_candidate_003005cc();
  if (uVar2 < 0x102) {
    return 0x77;
  }
  uVar2 = *(uint *)(*(int *)(unaff_ESI + 0x10) + 0xc);
  if (uVar2 < 0x11) {
    if (*(int *)(BYTE_ARRAY_00100050 + uVar2 * 4 + 0x1f0) == 0) {
                    /* VxD CALL device=0001 service=001f; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      if (*(int *)(BYTE_ARRAY_00100050 + uVar2 * 4 + 0x1f0) == 0) {
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        puVar3 = (undefined4 *)(*pcVar1)();
        if (puVar3 == (undefined4 *)0x0) {
                    /* VxD CALL device=0001 service=0020; four following bytes are inline operands,
                       not x86 instructions */
          pcVar1 = (code *)swi(0x20);
          (*pcVar1)();
          return 8;
        }
        puVar3[1] = puVar3 + 9;
        *puVar3 = 0x100238;
        puVar3[2] = 0x110;
        puVar3[8] = uVar2;
        puVar3[3] = puVar3[3] + -1;
        puVar3[4] = puVar3[4] + -1;
        *(undefined4 **)(BYTE_ARRAY_00100050 + uVar2 * 4 + 0x1f0) = puVar3;
      }
                    /* VxD CALL device=0001 service=0020; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
    uVar4 = FUN_003001c1();
    return uVar4;
  }
  return 0x57;
}


