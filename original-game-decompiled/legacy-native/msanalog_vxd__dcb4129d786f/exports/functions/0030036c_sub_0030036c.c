
/* ==== sub_0030036c @ 0030036c ==== 
 * signature: undefined sub_0030036c(void)
 * body: 0030036c-003003bb
 */

void sub_0030036c(undefined2 param_1)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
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
  int local_2c [6];
  uint uStack_14;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_14 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
              (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
              (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
              (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  piVar3 = local_2c;
  piVar5 = local_2c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  iVar2 = 2;
  while( true ) {
    uVar1 = rdtsc();
    iVar4 = iVar2 + -1;
    if (iVar4 < 0) break;
    in(param_1);
    local_2c[iVar2 + 2] = (int)uVar1;
    local_2c[iVar4] = (int)uVar1;
    iVar2 = iVar4;
  }
  DAT_0040000c = (uint)(local_2c[0] - local_2c[1]) >> 1;
  return;
}


