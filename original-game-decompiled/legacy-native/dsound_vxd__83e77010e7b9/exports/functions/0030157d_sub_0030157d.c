
/* ==== sub_0030157d @ 0030157d ==== 
 * signature: undefined sub_0030157d(void)
 * body: 0030157d-003015b0
 */

void sub_0030157d(void)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (((*(byte *)(in_ECX + 0x28) & 0x10) != 0) && (*(int *)(in_ECX + 0x70) == 0)) {
    sub_003067f0(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x44));
    sub_003067f0(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x48));
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  return;
}


