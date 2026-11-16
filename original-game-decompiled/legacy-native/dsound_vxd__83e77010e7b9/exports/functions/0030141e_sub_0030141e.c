
/* ==== sub_0030141e @ 0030141e ==== 
 * signature: undefined sub_0030141e(void)
 * body: 0030141e-00301437
 */

void sub_0030141e(void)

{
  int iVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != 0) {
    sub_003054fb();
    sub_00300568(iVar1);
  }
  return;
}


