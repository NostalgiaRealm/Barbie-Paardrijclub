
/* ==== sub_001005b1 @ 001005b1 ==== 
 * signature: undefined sub_001005b1(void)
 * body: 001005b1-00100622;00100627-00100636;0010063b-00100642;00100647-0010064c
 */

/* WARNING: Removing unreachable block (ram,0x001005c5) */
/* WARNING: Removing unreachable block (ram,0x00100616) */
/* WARNING: Removing unreachable block (ram,0x001005d0) */
/* WARNING: Removing unreachable block (ram,0x001005d8) */
/* WARNING: Removing unreachable block (ram,0x001005e9) */
/* WARNING: Removing unreachable block (ram,0x0010060d) */
/* WARNING: Removing unreachable block (ram,0x001005f6) */
/* WARNING: Removing unreachable block (ram,0x00100603) */
/* WARNING: Removing unreachable block (ram,0x0010060a) */

void sub_001005b1(void)

{
  code *pcVar1;
  undefined1 in_ZF;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((in_CR0 >> 2 & 1) != 0) {
    sub_0010064d();
                    /* VxD CALL device=0001 service=0004; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    if ((bool)in_ZF) {
                    /* VxD CALL device=002a service=0007; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
  }
  return;
}


