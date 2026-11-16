
/* ==== sub_003004db @ 003004db ==== 
 * signature: undefined sub_003004db(void)
 * body: 003004db-00300506;0030050b-003005a8
 */

undefined4 sub_003004db(void)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte bVar4;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint auStack_210 [4];
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar4 = 0;
  puVar3 = auStack_210;
  for (iVar2 = 0x84; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_e8 = 0xffffffff;
  local_e4 = 0xffffffff;
  local_e0 = 0xffffffff;
  local_dc = 0xffffffff;
                    /* VxD CALL device=0449 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_1ec = local_e4;
    local_1e8 = local_e0;
    local_1e4 = local_dc;
    local_1e0 = local_d8;
    auStack_210[0] = 0x300540;
    sub_003005a9();
    auStack_210[0] = 0x30054b;
    sub_003005a9();
    auStack_210[0] = 0x300559;
    sub_003005a9();
    auStack_210[0] = 0x300567;
    sub_003005a9();
    auStack_210[1] = local_fc;
    auStack_210[2] = local_f8;
    auStack_210[3] = local_f4;
    local_1f8 = local_f0;
    local_1f4 = local_ec;
    local_1f0 = local_e8;
    local_200 = 0;
    local_1fc = 0;
    auStack_210[0] =
         (uint)(in_NT & 1) * 0x4000 | (uint)(bVar4 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    relocation_candidate_001004e7();
    auStack_210[0] = 0x3005a0;
    relocation_candidate_00100288();
  }
  return 0;
}


