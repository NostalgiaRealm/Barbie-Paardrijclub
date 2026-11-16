
/* ==== relocation_candidate_00300109 @ 00300109 ==== 
 * signature: undefined relocation_candidate_00300109(void)
 * body: 00300109-0030011d;00300122-00300139;0030013e-00300163;00300168-00300173;00300178-0030018a
 */

undefined4 relocation_candidate_00300109(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 *unaff_retaddr;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  DAT_00400124 = DAT_00400124 + 1;
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)(1);
  if (iVar2 == 0) {
    DAT_00400124 = DAT_00400124 + -1;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = unaff_EBX;
                    /* VxD CALL device=0017 service=000e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar2 = (*pcVar1)(iVar2,0,0,iVar2);
    unaff_retaddr[3] = iVar2;
    if (iVar2 != 0) {
      *unaff_retaddr = DAT_00400128;
                    /* VxD CALL device=044a service=0000; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      DAT_00400128 = unaff_retaddr;
      (*pcVar1)();
      return 0;
    }
                    /* VxD CALL device=0001 service=0051; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return 2;
}


