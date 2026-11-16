
/* ==== FUN_0030001e @ 0030001e ==== 
 * signature: undefined FUN_0030001e(void)
 * body: 0030001e-00300040;00300045-0030005d;00300062-00300083;00300088-00300095;0030009a-003000bc;003000c1-003000d0;003000d5-003000e9;003000ee-00300108
 */

undefined4 FUN_0030001e(void)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined8 uVar7;
  int local_8 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar6 = &stack0x00000000 < (undefined1 *)0xc;
  puVar5 = &stack0xffffffe8;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  puVar4 = &stack0xffffffe8;
  if (!bVar6) {
    bVar6 = false;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    uVar7 = (*pcVar1)();
    uVar2 = (uint)uVar7;
    puVar4 = &stack0xffffffe8;
    if (!bVar6) {
      uVar3 = uVar2 | (int)((ulonglong)uVar7 >> 0x20) << 0x10;
      if (uVar3 == 0) goto LAB_003000d9;
      bVar6 = false;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      uVar2 = (*pcVar1)();
      puVar4 = &stack0xffffffe8;
      if (!bVar6) {
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        uVar2 = (*pcVar1)(0);
        puVar5 = &stack0xffffffec;
        puVar4 = &stack0xffffffec;
        if (uVar2 == 0) goto LAB_003000d9;
        bVar6 = CARRY4(uVar3,uVar2);
        *(undefined1 *)(uVar3 + uVar2) = 0;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        uVar2 = (*pcVar1)();
        puVar5 = &stack0xffffffec;
        if (!bVar6) goto LAB_003000d9;
      }
    }
  }
  puVar5 = puVar4;
  if (*(int *)(puVar4 + 0x14) != 0) {
    *(uint *)(puVar4 + -4) = uVar2;
    *(undefined4 *)(puVar4 + -8) = 0;
    *(int *)(puVar4 + -0xc) = *(int *)(puVar4 + 0x14);
                    /* VxD CALL device=0001 service=0051; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar5 = puVar4 + 4;
  }
LAB_003000d9:
  if (*(int *)(puVar5 + 0x10) != 0) {
    *(undefined4 *)(puVar5 + -4) = 0x21;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return *(undefined4 *)(puVar5 + 0x14);
}


