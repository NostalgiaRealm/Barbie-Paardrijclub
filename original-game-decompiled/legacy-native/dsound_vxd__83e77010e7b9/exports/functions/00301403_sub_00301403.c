
/* ==== sub_00301403 @ 00301403 ==== 
 * signature: undefined sub_00301403(void)
 * body: 00301403-0030141d
 */

int sub_00301403(undefined4 param_1)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  *(undefined4 *)(in_ECX + 0x7c) = 0x80;
  return in_ECX;
}


