
/* ==== sub_00100593 @ 00100593 ==== 
 * signature: undefined sub_00100593(void)
 * body: 00100593-001005ee;001005f3-00100602;00100607-0010060e;00100613-00100618
 */

/* WARNING: Removing unreachable block (ram,0x001005a7) */
/* WARNING: Removing unreachable block (ram,0x001005e2) */
/* WARNING: Removing unreachable block (ram,0x001005b2) */
/* WARNING: Removing unreachable block (ram,0x001005ba) */
/* WARNING: Removing unreachable block (ram,0x001005cb) */
/* WARNING: Removing unreachable block (ram,0x001005d8) */
/* WARNING: Removing unreachable block (ram,0x001005df) */

void sub_00100593(void)

{
  code *pcVar1;
  undefined1 in_ZF;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((in_CR0 >> 2 & 1) != 0) {
    sub_00100619();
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


