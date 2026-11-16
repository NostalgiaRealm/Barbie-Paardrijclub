
/* ==== sub_00100460 @ 00100460 ==== 
 * signature: undefined sub_00100460(void)
 * body: 00100460-001004b5;001004ba-001004dd;001004e2-001004e6
 */

void __regparm3 sub_00100460(undefined4 param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte *extraout_EDX;
  char cVar4;
  uint unaff_EBX;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_EDI;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  undefined1 uVar9;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar10;
  uint uStack_4;
  
  uVar3 = BYTE_ARRAY_00100050._0_4_;
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
             (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
             (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
             (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  puVar5 = &uStack_4;
  if (*(int *)(unaff_EDI + 0x1c) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_EDI + 0x1c) + param_2 * 4);
    iVar7 = *(int *)(unaff_EDI + 4);
    if ((uVar1 & 0x13) == 0) {
      if ((uVar1 & 0xc) == 0) {
        return;
      }
      if (*(char *)(param_2 + iVar7) == (char)unaff_EBX) {
        return;
      }
      unaff_EBX = unaff_EBX & 0x80;
      cVar4 = (char)unaff_EBX;
      *(char *)(param_2 + iVar7) = cVar4;
      uVar9 = cVar4 == '\0';
      iVar7 = *(int *)(unaff_EDI + 0x14);
      if (-1 < cVar4) {
        iVar7 = *(int *)(unaff_EDI + 0x18);
      }
      *(undefined4 *)(iVar7 + param_2 * 4) = uVar3;
      uVar6 = unaff_EBX;
    }
    else {
      uVar6 = unaff_EBX - *(int *)(param_2 + iVar7);
      if (uVar6 == 0) {
        return;
      }
      *(uint *)(param_2 + iVar7) = unaff_EBX;
      uVar9 = (uVar1 & 0x10) == 0;
      if (!(bool)uVar9) {
        uVar6 = unaff_EBX;
      }
    }
    uVar8 = BYTE_ARRAY_00100050._4_4_;
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    uVar10 = (*pcVar2)();
    uVar3 = extraout_ECX;
    while( true ) {
      if ((bool)uVar9) break;
      uVar9 = 0;
      if (*(int *)((int)uVar10 + 0x2c) == unaff_EDI) {
        *(int *)((int)puVar5 + -4) = (int)uVar10;
        *(undefined4 *)((int)puVar5 + -8) = uVar3;
        *(int *)((int)puVar5 + -0xc) = (int)((ulonglong)uVar10 >> 0x20);
        *(uint *)((int)puVar5 + -0x10) = unaff_EBX;
        *(uint **)((int)puVar5 + -0x14) = puVar5;
        *(uint *)((int)puVar5 + -0x18) = uVar6;
        *(undefined4 *)((int)puVar5 + -0x1c) = uVar8;
        *(int *)((int)puVar5 + -0x20) = unaff_EDI;
        *(undefined4 *)((int)puVar5 + -0x24) = 0x1004c8;
        sub_00100428();
        uVar9 = *(int *)(extraout_EDX + 0x10) == 0;
        if (!(bool)uVar9) {
          uVar9 = (*extraout_EDX & 4) == 0;
          *(undefined4 *)((int)puVar5 + -0x24) = 0x1004db;
          sub_001003f1();
        }
        unaff_EDI = *(int *)((int)puVar5 + -0x20);
        uVar8 = *(undefined4 *)((int)puVar5 + -0x1c);
        uVar6 = *(uint *)((int)puVar5 + -0x18);
        unaff_EBX = *(uint *)((int)puVar5 + -0x10);
      }
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      uVar10 = (*pcVar2)();
      puVar5 = (uint *)((int)puVar5 + 4);
      uVar3 = extraout_ECX_00;
    }
  }
  return;
}


