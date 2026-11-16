
/* ==== sub_001009a6 @ 001009a6 ==== 
 * signature: undefined sub_001009a6(void)
 * body: 001009a6-00100a13;00100a18-00100b09;00100b0e-00100b5c
 */

void sub_001009a6(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int extraout_ECX;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined8 uStack_ac;
  int *piStack_a4;
  int *piStack_a0;
  undefined8 uStack_9c;
  undefined1 *puStack_94;
  undefined1 local_84 [108];
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puStack_94 = (undefined1 *)0x1;
  uStack_9c = 0x100010001009c0;
  iVar3 = sub_00100912();
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = 1;
    if (*(int *)(in_ECX + 0xc) == 0) {
      iVar3 = 1000;
      puVar8 = &stack0xffffff70;
    }
    else {
                    /* VxD CALL device=0001 service=003f; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      iVar3 = (*pcVar2)();
      puStack_94 = local_84;
      uStack_9c = CONCAT44(0x100a29,(undefined4)uStack_9c);
      local_18 = iVar3;
      sub_0010094c();
      puStack_94 = (undefined1 *)0x100a35;
      puStack_94 = (undefined1 *)sub_00103318();
      uStack_9c = CONCAT44(0x100a3b,(undefined4)uStack_9c);
      sub_001008e8();
      if ((*(byte *)(in_ECX + 8) & 1) == 0) {
        piVar1 = (int *)(in_ECX + 0x38);
        iVar5 = *piVar1 + *(int *)(in_ECX + 0x3c);
        *piVar1 = iVar5;
        if (iVar5 < 0xc9) {
          *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 2;
        }
        else {
          *piVar1 = 200;
        }
        puStack_94 = (undefined1 *)0x3e8;
        uStack_9c = (longlong)*(int *)(*(int *)(in_ECX + 4) + 0x14) * (longlong)*piVar1;
        piStack_a0 = (int *)0x100ab8;
        uVar6 = relocation_candidate_001000c0();
        piStack_a0 = &local_8;
        piStack_a4 = &local_c;
        puVar7 = &uStack_ac;
        uStack_ac = (ulonglong)uVar6 << 0x20;
      }
      else {
        *(undefined4 *)(in_ECX + 0x38) = 0x2d;
        puStack_94 = (undefined1 *)0x2d;
        *(undefined4 *)(in_ECX + 0x3c) = 2;
        uStack_9c = (longlong)*(int *)(*(int *)(in_ECX + 4) + 0x14);
        piStack_a0 = (int *)0x100a66;
        uStack_ac = relocation_candidate_0010016c();
        piStack_a0 = (int *)0x0;
        piStack_a4 = (int *)0x3e8;
        piStack_b0 = (int *)0x100a74;
        uStack_b8 = relocation_candidate_001000c0();
        piStack_b0 = &local_8;
        piStack_b4 = &local_c;
        puVar7 = (undefined8 *)&uStack_bc;
        uStack_bc = 1;
      }
      *(undefined4 *)((int)puVar7 + -4) = 0x100aca;
      relocation_candidate_00300ce0();
      *(undefined1 **)((int)puVar7 + -4) = local_84;
      *(undefined4 *)((int)puVar7 + -8) = 0x100ad3;
      uVar4 = sub_00103318();
      *(undefined4 *)((int)puVar7 + -8) = uVar4;
      *(undefined4 *)((int)puVar7 + -0xc) = 0x100ad9;
      sub_001008fd();
      *(undefined4 *)((int)puVar7 + -4) = 0;
      *(undefined4 *)((int)puVar7 + -8) = 1000;
      *(int *)((int)puVar7 + -0xc) = local_c >> 0x1f;
      *(int *)((int)puVar7 + -0x10) = local_c;
      *(undefined4 *)((int)puVar7 + -0x14) = 0x100aee;
      uVar9 = relocation_candidate_0010016c();
      local_14 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar5 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      *(int *)((int)puVar7 + -0x14) = iVar5 >> 0x1f;
      *(int *)((int)puVar7 + -0x18) = iVar5;
      *(undefined8 *)((int)puVar7 + -0x20) = uVar9;
      *(undefined4 *)((int)puVar7 + -0x24) = 0x100b04;
      relocation_candidate_001000c0();
                    /* VxD CALL device=0001 service=003f; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      local_10 = (*pcVar2)();
      iVar3 = (extraout_ECX + (local_10 - iVar3) * -2) / 2;
      if (local_8 <= iVar3) {
        iVar3 = local_8;
      }
      puVar8 = (undefined1 *)((int)puVar7 + -0x1c);
      if (iVar3 < 0x17) {
        iVar3 = 0x16;
        puVar8 = (undefined1 *)((int)puVar7 + -0x1c);
      }
    }
    *(undefined4 **)(puVar8 + -4) = (undefined4 *)(in_ECX + 0x40);
    *(int *)(puVar8 + -8) = iVar3;
    *(code **)(puVar8 + -0xc) = relocation_candidate_00100cf3;
    *(undefined4 *)(puVar8 + -0x10) = 0x100b43;
    uVar4 = sub_001032fc();
    *(undefined4 *)(puVar8 + -0x10) = 0;
    *(undefined4 *)(in_ECX + 0x40) = uVar4;
    *(undefined4 *)(puVar8 + -0x14) = 0x100010;
    *(undefined4 *)(puVar8 + -0x18) = 0x100b51;
    sub_00100912();
  }
  else {
    puStack_94 = (undefined1 *)0x1;
    uStack_9c = CONCAT44(in_ECX + 0x48,0x1009d5);
    uVar4 = sub_0010092e();
    uStack_9c = CONCAT44(uVar4,relocation_candidate_00100cf3);
    piStack_a0 = (int *)0x1009e4;
    puStack_94 = (undefined1 *)(in_ECX + 0x40);
    piStack_a0 = (int *)sub_001032fc();
    uStack_ac._4_4_ = 0x1009eb;
    piStack_a4 = (int *)(in_ECX + 0x40);
    piStack_a0 = (int *)sub_00100912();
    piStack_a4 = (int *)0x1009f4;
    sub_001032ec();
  }
  return;
}


