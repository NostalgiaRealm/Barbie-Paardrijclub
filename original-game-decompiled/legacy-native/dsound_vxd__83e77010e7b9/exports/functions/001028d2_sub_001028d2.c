
/* ==== sub_001028d2 @ 001028d2 ==== 
 * signature: undefined sub_001028d2(void)
 * body: 001028d2-001028fb
 */

void sub_001028d2(int param_1,int param_2)

{
  byte *pbVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar1 = BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x154;
  if (*(int *)pbVar1 == 0) {
    *(int *)pbVar1 = param_2;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else {
    *(int *)(param_2 + 0x14) = *(int *)pbVar1;
    *(int *)pbVar1 = param_2;
  }
  return;
}


