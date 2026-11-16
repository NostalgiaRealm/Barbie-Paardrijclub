
/* ==== relocation_candidate_00400000 @ 00400000 ==== 
 * signature: undefined relocation_candidate_00400000(void)
 * body: 00400000-00400009;0040000e-00400017;0040001c-00400031
 */

void relocation_candidate_00400000(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009b; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  puVar2 = &param_1;
  if (!(bool)in_CF) {
                    /* VxD CALL device=0001 service=009b; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    BYTE_ARRAY_00100050._8_4_ = unaff_ESI;
    (*pcVar1)();
    puVar2 = (undefined4 *)&stack0x00000008;
    if (!(bool)in_CF) {
      param_1 = 0x400029;
      BYTE_ARRAY_00100050._4_4_ = unaff_ESI;
      sub_00400034();
      return;
    }
  }
  *(undefined4 *)((int)puVar2 + -4) = 0x400030;
  relocation_candidate_0020000c();
  return;
}


