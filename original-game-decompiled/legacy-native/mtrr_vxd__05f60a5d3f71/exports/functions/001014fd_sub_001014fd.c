
/* ==== sub_001014fd @ 001014fd ==== 
 * signature: undefined sub_001014fd(void)
 * body: 001014fd-00101609
 */

undefined4 sub_001014fd(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar5;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint local_18;
  undefined4 local_14;
  uint local_c;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_28 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x14) * 0x800 |
              (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
              (uint)((int)&local_18 < 0) * 0x80 |
              (uint)(&stack0x00000000 == (undefined1 *)0x18) * 0x40 | (uint)(in_AF & 1) * 0x10 |
              (uint)((POPCOUNT((uint)&local_18 & 0xff) & 1U) == 0) * 4 |
              (uint)(&stack0xfffffffc < (undefined1 *)0x14) | (uint)(in_ID & 1) * 0x200000 |
              (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
              (uint)(in_AC & 1) * 0x40000;
  uStack_2c = 0x10153b;
  uVar5 = relocation_candidate_0010161e();
  uStack_2c = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_30 = (uint)uVar5 & 0xfffff7ff;
  uStack_34 = 0x2ff;
  local_18 = uStack_30;
  local_14 = uStack_2c;
  sub_00101621();
  puVar4 = &uStack_34;
  for (local_c = 0; local_c < *(uint *)(param_1 + 0x28); local_c = local_c + 1) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + local_c * 0x10);
    uVar1 = *puVar2;
    *(undefined4 *)((int)puVar4 + -4) = puVar2[1];
    *(undefined4 *)((int)puVar4 + -8) = uVar1;
    *(uint *)((int)puVar4 + -0xc) = local_c * 2 + 0x200;
    *(undefined4 *)((int)puVar4 + -0x10) = 0x10159d;
    sub_00101621();
    iVar3 = *(int *)(param_1 + 0x1c) + local_c * 0x10;
    uVar1 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)((int)puVar4 + -0x10) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)((int)puVar4 + -0x14) = uVar1;
    *(uint *)((int)puVar4 + -0x18) = local_c * 2 + 0x201;
    *(undefined4 *)((int)puVar4 + -0x1c) = 0x1015c5;
    sub_00101621();
    puVar4 = (undefined4 *)((int)puVar4 + -0x18);
  }
  local_18 = local_18 | 0x800;
  *(undefined4 *)((int)puVar4 + -4) = local_14;
  *(uint *)((int)puVar4 + -8) = local_18;
  *(undefined4 *)((int)puVar4 + -0xc) = 0x2ff;
  *(undefined4 *)((int)puVar4 + -0x10) = 0x1015ef;
  sub_00101621();
  return 0;
}


