
/* ==== relocation_candidate_003004d4 @ 003004d4 ==== 
 * signature: undefined relocation_candidate_003004d4(void)
 * body: 003004d4-003004da
 */

undefined4 relocation_candidate_003004d4(void)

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
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar4 = 0;
  puVar3 = auStack_210;
  for (iVar2 = 0x84; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uStack_e8 = 0xffffffff;
  uStack_e4 = 0xffffffff;
  uStack_e0 = 0xffffffff;
  uStack_dc = 0xffffffff;
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    uStack_1ec = uStack_e4;
    uStack_1e8 = uStack_e0;
    uStack_1e4 = uStack_dc;
    uStack_1e0 = uStack_d8;
    auStack_210[0] = 0x300540;
    sub_003005a9();
    auStack_210[0] = 0x30054b;
    sub_003005a9();
    auStack_210[0] = 0x300559;
    sub_003005a9();
    auStack_210[0] = 0x300567;
    sub_003005a9();
    auStack_210[1] = uStack_fc;
    auStack_210[2] = uStack_f8;
    auStack_210[3] = uStack_f4;
    uStack_1f8 = uStack_f0;
    uStack_1f4 = uStack_ec;
    uStack_1f0 = uStack_e8;
    uStack_200 = 0;
    uStack_1fc = 0;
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


