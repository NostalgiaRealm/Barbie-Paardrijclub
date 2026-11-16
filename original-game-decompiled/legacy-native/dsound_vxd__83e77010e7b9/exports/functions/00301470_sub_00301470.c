
/* ==== sub_00301470 @ 00301470 ==== 
 * signature: undefined sub_00301470(void)
 * body: 00301470-003014a6
 */

void sub_00301470(undefined4 param_1)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (((*(byte *)(in_ECX + 0x28) & 0x10) != 0) && (*(int *)(in_ECX + 0x70) == 0)) {
    sub_003068ff(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x44),param_1);
    sub_003068ff(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x48),param_1);
  }
  return;
}


