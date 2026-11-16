
/* ==== sub_003014a7 @ 003014a7 ==== 
 * signature: undefined sub_003014a7(void)
 * body: 003014a7-003014df
 */

void sub_003014a7(int param_1)

{
  int *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *in_ECX = *in_ECX - param_1;
  if (((*(byte *)(in_ECX + 10) & 0x10) != 0) && (in_ECX[0x1c] == 0)) {
    sub_0030689f(*(undefined4 *)(in_ECX[4] + 0x44),param_1);
    sub_0030689f(*(undefined4 *)(in_ECX[4] + 0x48),param_1);
  }
  return;
}


