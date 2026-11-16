
/* ==== relocation_candidate_0030066d @ 0030066d ==== 
 * signature: undefined relocation_candidate_0030066d(void)
 * body: 0030066d-0030069c;003006a1-003006b8
 */

undefined4 relocation_candidate_0030066d(void)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined4 auStack_1fe0 [509];
  undefined4 auStack_17ec [509];
  undefined4 auStack_ff8 [1022];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar7 = 0;
  if (BYTE_ARRAY_00100050._560_4_ != 0) {
    if ((int)BYTE_ARRAY_00100050._560_4_ < 1) {
      auStack_ff8[0x3fd] = 0x30067e;
      uVar8 = relocation_candidate_003005cc();
      uVar1 = (uint)(0x101 < (uint)uVar8);
      *(uint *)((ulonglong)uVar8 >> 0x20) = uVar1;
      if (uVar1 == 0) goto LAB_003006b4;
    }
                    /* VxD CALL device=0449 service=0002; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    uVar3 = (*pcVar2)();
    puVar4 = *(undefined4 **)(unaff_ESI + 0x18) + (uint)bVar7 * -2 + 1;
    **(undefined4 **)(unaff_ESI + 0x18) = uVar3;
    puVar5 = puVar4 + (uint)bVar7 * -2 + 1;
    *puVar4 = auStack_ff8[0x3fa];
    puVar6 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar4 = auStack_ff8 + (uint)bVar7 * -2 + (uint)bVar7 * -2 + 0x3fc;
    *puVar5 = auStack_ff8[(uint)bVar7 * -2 + 0x3fb];
    *puVar6 = *puVar4;
    puVar6[(uint)bVar7 * -2 + 1] = puVar4[(uint)bVar7 * -2 + 1];
    (puVar6 + (uint)bVar7 * -2 + 1)[(uint)bVar7 * -2 + 1] =
         (puVar4 + (uint)bVar7 * -2 + 1)[(uint)bVar7 * -2 + 1];
    return 0;
  }
LAB_003006b4:
  uVar3 = FUN_003005e2();
  return uVar3;
}


