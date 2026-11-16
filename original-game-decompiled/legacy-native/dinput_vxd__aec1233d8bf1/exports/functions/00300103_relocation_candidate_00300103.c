
/* ==== relocation_candidate_00300103 @ 00300103 ==== 
 * signature: undefined relocation_candidate_00300103(void)
 * body: 00300103-0030010b;00300110-0030012b;00300130-00300136;0030013b-0030013c;00300141-00300149;0030014e-0030014f
 */

undefined8 relocation_candidate_00300103(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 in_CF;
  undefined4 uStack_24;
  undefined4 auStack_8 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar4 = &stack0xffffffe4;
                    /* VxD CALL device=0001 service=00a1; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if (!(bool)in_CF) {
    uStack_24 = 0x30011b;
    relocation_candidate_003000ee();
    uStack_24 = *(undefined4 *)(iVar2 + 8);
    relocation_candidate_003000ee();
    puVar3 = &uStack_24;
    if (*(int *)(iVar2 + 0x30) != 0) {
                    /* VxD CALL device=002a service=0014; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      puVar3 = (undefined4 *)&stack0xffffffe0;
    }
    LOCK();
    *(undefined4 *)(iVar2 + 0x40) = 0;
    UNLOCK();
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0013; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=00a2; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar4 = (undefined1 *)((int)puVar3 + 0xc);
  }
  return CONCAT44(*(undefined4 *)(puVar4 + 0x14),*(undefined4 *)(puVar4 + 0x1c));
}


