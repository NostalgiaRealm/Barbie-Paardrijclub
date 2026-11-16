
/* ==== sub_0010044e @ 0010044e ==== 
 * signature: undefined sub_0010044e(void)
 * body: 0010044e-0010045f
 */

void __regparm3 sub_0010044e(undefined4 param_1,int param_2)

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
  uint unaff_EDI;
  bool bVar9;
  byte in_AF;
  undefined1 uVar10;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar11;
  uint uStack_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar9 = 0xfffffffe < (uint)BYTE_ARRAY_00100050._0_4_;
  BYTE_ARRAY_00100050._0_4_ = BYTE_ARRAY_00100050._0_4_ + 1;
  BYTE_ARRAY_00100050._0_4_ = BYTE_ARRAY_00100050._0_4_ + (uint)bVar9;
  uVar3 = BYTE_ARRAY_00100050._0_4_;
  if (unaff_EDI == 0) {
    return;
  }
  uStack_4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
             (uint)((int)unaff_EDI < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
             (uint)((POPCOUNT(unaff_EDI & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
             (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
             (uint)(in_AC & 1) * 0x40000;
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
      uVar10 = cVar4 == '\0';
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
      uVar10 = (uVar1 & 0x10) == 0;
      if (!(bool)uVar10) {
        uVar6 = unaff_EBX;
      }
    }
    uVar8 = BYTE_ARRAY_00100050._4_4_;
    pcVar2 = (code *)swi(0x20);
    uVar11 = (*pcVar2)();
    uVar3 = extraout_ECX;
    while( true ) {
      if ((bool)uVar10) break;
      uVar10 = 0;
      if (*(uint *)((int)uVar11 + 0x2c) == unaff_EDI) {
        *(int *)((int)puVar5 + -4) = (int)uVar11;
        *(undefined4 *)((int)puVar5 + -8) = uVar3;
        *(int *)((int)puVar5 + -0xc) = (int)((ulonglong)uVar11 >> 0x20);
        *(uint *)((int)puVar5 + -0x10) = unaff_EBX;
        *(uint **)((int)puVar5 + -0x14) = puVar5;
        *(uint *)((int)puVar5 + -0x18) = uVar6;
        *(undefined4 *)((int)puVar5 + -0x1c) = uVar8;
        *(uint *)((int)puVar5 + -0x20) = unaff_EDI;
        *(undefined4 *)((int)puVar5 + -0x24) = 0x1004c8;
        sub_00100428();
        uVar10 = *(int *)(extraout_EDX + 0x10) == 0;
        if (!(bool)uVar10) {
          uVar10 = (*extraout_EDX & 4) == 0;
          *(undefined4 *)((int)puVar5 + -0x24) = 0x1004db;
          sub_001003f1();
        }
        unaff_EDI = *(uint *)((int)puVar5 + -0x20);
        uVar8 = *(undefined4 *)((int)puVar5 + -0x1c);
        uVar6 = *(uint *)((int)puVar5 + -0x18);
        unaff_EBX = *(uint *)((int)puVar5 + -0x10);
      }
      pcVar2 = (code *)swi(0x20);
      uVar11 = (*pcVar2)();
      puVar5 = (uint *)((int)puVar5 + 4);
      uVar3 = extraout_ECX_00;
    }
  }
  return;
}


