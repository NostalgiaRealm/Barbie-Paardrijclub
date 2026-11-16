
/* ==== sub_00301519 @ 00301519 ==== 
 * signature: undefined sub_00301519(void)
 * body: 00301519-0030157c
 */

void sub_00301519(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar3 = 1;
  *in_ECX = 0;
  if ((*(byte *)(in_ECX + 10) & 0x10) != 0) {
    piVar1 = in_ECX + 4;
    iVar2 = sub_00306742(*(undefined4 *)(*piVar1 + 0x44),param_1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = sub_00306742(*(undefined4 *)(*piVar1 + 0x48),param_1);
      if (iVar3 == 0) {
        sub_003067f0(*(undefined4 *)(*piVar1 + 0x44));
      }
    }
  }
  in_ECX[0x1c] = (uint)(iVar3 == 0);
  return;
}


