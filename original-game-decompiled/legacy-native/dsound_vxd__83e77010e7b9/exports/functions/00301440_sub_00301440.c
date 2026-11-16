
/* ==== sub_00301440 @ 00301440 ==== 
 * signature: undefined sub_00301440(void)
 * body: 00301440-0030146f
 */

void sub_00301440(void)

{
  undefined4 *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *in_ECX = 0;
  if (((*(byte *)(in_ECX + 10) & 0x10) != 0) && (in_ECX[0x1c] == 0)) {
    sub_00306823(*(undefined4 *)(in_ECX[4] + 0x44));
    sub_00306823(*(undefined4 *)(in_ECX[4] + 0x48));
  }
  return;
}


