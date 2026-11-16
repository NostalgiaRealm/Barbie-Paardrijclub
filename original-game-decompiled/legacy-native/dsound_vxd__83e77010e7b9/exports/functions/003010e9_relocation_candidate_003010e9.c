
/* ==== relocation_candidate_003010e9 @ 003010e9 ==== 
 * signature: undefined relocation_candidate_003010e9(void)
 * body: 003010e9-00301158
 */

void relocation_candidate_003010e9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = sub_00301226();
  if (iVar1 != 0) {
    if (in_ECX[8] == 0) {
      sub_00301067();
    }
    if (in_ECX[3] == 1) {
      in_ECX[3] = 2;
    }
  }
  iVar1 = *in_ECX;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x30);
  in_ECX = in_ECX + 0xd;
  uVar2 = (**(code **)(iVar1 + 0x30))();
  sub_00301519(uVar2);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*in_ECX + 0x18);
  *(int *)(*(int *)(*in_ECX + 0x18) + 0x1c) = param_1;
  *(int *)(*in_ECX + 0x18) = param_1;
  *(int *)(param_1 + 0x1c) = *in_ECX;
  return;
}


