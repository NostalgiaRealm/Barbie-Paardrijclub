
/* ==== relocation_candidate_0020046c @ 0020046c ==== 
 * signature: undefined relocation_candidate_0020046c(void)
 * body: 0020046c-002004c6
 */

/* WARNING: Removing unreachable block (ram,0x002004a5) */
/* WARNING: Removing unreachable block (ram,0x0020047f) */

uint relocation_candidate_0020046c(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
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
  uint uVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar3 = uVar4 ^ 0x200000;
  uVar3 = (uint)((uVar3 & 0x4000) != 0) * 0x4000 | (uint)((uVar3 & 0x800) != 0) * 0x800 |
          (uint)((uVar3 & 0x200) != 0) * 0x200 | (uint)((uVar3 & 0x100) != 0) * 0x100 |
          (uint)((uVar3 & 0x80) != 0) * 0x80 | (uint)((uVar3 & 0x40) != 0) * 0x40 |
          (uint)((uVar3 & 0x10) != 0) * 0x10 | (uint)((uVar3 & 4) != 0) * 4 |
          (uint)((uVar3 & 1) != 0) | (uint)((uVar3 & 0x200000) != 0) * 0x200000 |
          (uint)((uVar3 & 0x40000) != 0) * 0x40000;
  if (uVar4 != uVar3) {
    iVar1 = cpuid_basic_info(0);
    if (((*(int *)(iVar1 + 4) == 0x756e6547) && (*(int *)(iVar1 + 0xc) == 0x6c65746e)) &&
       (*(int *)(iVar1 + 8) == 0x49656e69)) {
      BYTE_ARRAY_00100718[4] = 1;
    }
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar3 = *puVar2;
    BYTE_ARRAY_00100718._0_4_ = puVar2[2];
    if ((BYTE_ARRAY_00100718._0_4_ & 0x1020) == 0x1020) {
      uVar3 = sub_00200000();
    }
  }
  return uVar3;
}


