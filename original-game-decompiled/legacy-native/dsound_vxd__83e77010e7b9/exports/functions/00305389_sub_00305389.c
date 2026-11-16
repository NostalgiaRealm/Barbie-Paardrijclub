
/* ==== sub_00305389 @ 00305389 ==== 
 * signature: undefined sub_00305389(void)
 * body: 00305389-003053c0
 */

void sub_00305389(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(uint *)(iVar1 + 0x10) & 0x1f;
  if (1 < *(int *)(in_ECX + 0x1c)) {
    uVar2 = (uint)(byte)((byte)uVar2 | 0x20);
  }
  (*(code *)(&PTR_relocation_candidate_0030512a_00400400)[uVar2])
            (*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x18),
             param_1 + *(int *)(iVar1 + 0xc),*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0xc),
             *(int *)(iVar1 + 8));
  return;
}


