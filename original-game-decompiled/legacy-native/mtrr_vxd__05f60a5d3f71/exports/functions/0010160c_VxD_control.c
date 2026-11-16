
/* ==== VxD_control @ 0010160c ==== 
 * signature: undefined VxD_control(void)
 * body: 0010160c-00101616
 */

/* WARNING: Removing unreachable block (ram,0x002004a5) */
/* WARNING: Removing unreachable block (ram,0x0020047f) */

uint __regparm3 VxD_control(uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 1) {
    uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
            0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
            (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
            (uint)(in_AC & 1) * 0x40000;
    uVar3 = uVar4 ^ 0x200000;
    uVar3 = (uint)((uVar3 & 0x4000) != 0) * 0x4000 | (uint)((uVar3 & 0x200) != 0) * 0x200 |
            (uint)((uVar3 & 0x100) != 0) * 0x100 | (uint)((uVar3 & 0x40) != 0) * 0x40 |
            (uint)((uVar3 & 0x10) != 0) * 0x10 | (uint)((uVar3 & 4) != 0) * 4 |
            (uint)((uVar3 & 0x200000) != 0) * 0x200000 | (uint)((uVar3 & 0x40000) != 0) * 0x40000;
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
  return param_1;
}


