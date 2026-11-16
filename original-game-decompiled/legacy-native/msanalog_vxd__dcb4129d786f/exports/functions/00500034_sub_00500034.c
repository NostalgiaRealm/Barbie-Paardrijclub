
/* ==== sub_00500034 @ 00500034 ==== 
 * signature: undefined sub_00500034(void)
 * body: 00500034-00500037;0050003c-00500061;00500066-0050006f;00500074-00500075;0050007a-00500085;0050008a-005000d8
 */

/* WARNING: Removing unreachable block (ram,0x00500055) */
/* WARNING: Removing unreachable block (ram,0x0050004a) */

undefined4 sub_00500034(void)

{
  int *piVar1;
  code *pcVar2;
  undefined8 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint unaff_EBX;
  undefined1 *puVar7;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
             (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
             (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
             (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
                    /* VxD CALL device=0001 service=00bb; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  (*pcVar2)();
  if ((((unaff_EBX & 0x100000) != 0) && (piVar1 = (int *)cpuid_basic_info(0), *piVar1 != 0)) &&
     (iVar5 = cpuid_Version_info(1), (*(uint *)(iVar5 + 8) & 0x10) != 0)) {
                    /* VxD CALL device=0005 service=0007; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    iVar5 = (*pcVar2)();
    uVar3 = rdtsc();
    uStack_4 = (uint)uVar3;
    puVar4 = &uStack_4;
    do {
      puVar7 = (undefined1 *)puVar4;
                    /* VxD CALL device=0001 service=0161; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
                    /* VxD CALL device=0005 service=0007; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      iVar6 = (*pcVar2)();
      puVar4 = (uint *)(puVar7 + 8);
    } while (iVar6 - iVar5 < 0x6fe);
                    /* VxD CALL device=0005 service=0007; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    iVar6 = (*pcVar2)();
    uVar3 = rdtsc();
    if (((iVar6 - iVar5 != 0) &&
        (DAT_00400000 = (uint)(0x28f00000 /
                              (((ulonglong)(uint)((int)uVar3 - *(int *)(puVar7 + 0xc)) * 0x6fe) /
                               (ulonglong)(uint)(iVar6 - iVar5) & 0xffffffff)), 0x1ca < DAT_00400000
        )) && (DAT_00400000 < 0x23c6)) {
      *(undefined4 *)(puVar7 + 0xc) = 0x1000;
      *(undefined4 *)(puVar7 + 8) = 0x5000c7;
      relocation_candidate_003003bc();
      return 1;
    }
  }
  DAT_00400000 = 0;
  return 0;
}


