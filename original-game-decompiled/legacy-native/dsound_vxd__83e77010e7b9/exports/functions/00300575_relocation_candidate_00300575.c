
/* ==== relocation_candidate_00300575 @ 00300575 ==== 
 * signature: undefined relocation_candidate_00300575(void)
 * body: 00300575-003005e0
 */

void relocation_candidate_00300575(int param_1)

{
  byte *pbVar1;
  short sVar2;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 4);
  pbVar1 = (byte *)(in_ECX + 0x10);
  pbVar1[0] = 0;
  pbVar1[1] = 1;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  if (*(short *)(param_1 + 0xe) != 8) {
    pbVar1[0] = 5;
    pbVar1[1] = 1;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  if (*(short *)(param_1 + 2) == 2) {
    *pbVar1 = *pbVar1 | 2;
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 8) / (int)(uint)*(ushort *)(param_1 + 0xc);
  sVar2 = *(short *)(param_1 + 0xc);
  if (sVar2 == 1) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else if (sVar2 == 2) {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  else if (sVar2 == 4) {
    *(undefined4 *)(in_ECX + 0x18) = 2;
  }
  return;
}


