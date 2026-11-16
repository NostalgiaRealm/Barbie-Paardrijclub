
/* ==== sub_003014e0 @ 003014e0 ==== 
 * signature: undefined sub_003014e0(void)
 * body: 003014e0-00301518
 */

void sub_003014e0(int param_1)

{
  int *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *in_ECX = *in_ECX + param_1;
  if (((*(byte *)(in_ECX + 10) & 0x10) != 0) && (in_ECX[0x1c] == 0)) {
    sub_0030687f(*(undefined4 *)(in_ECX[4] + 0x44),param_1);
    sub_0030687f(*(undefined4 *)(in_ECX[4] + 0x48),param_1);
  }
  return;
}


