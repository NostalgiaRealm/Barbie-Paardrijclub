
/* ==== sub_003005e5 @ 003005e5 ==== 
 * signature: undefined sub_003005e5(void)
 * body: 003005e5-0030065c
 */

undefined4
sub_003005e5(int *param_1,int *param_2,undefined4 *param_3,int *param_4,int param_5,int param_6)

{
  int *piVar1;
  bool bVar2;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(in_ECX + 8);
  bVar2 = param_5 + param_6 <= *piVar1;
  *param_1 = *(int *)(in_ECX + 0xc) + param_5;
  if (bVar2) {
    *param_2 = param_6;
  }
  else {
    *param_2 = *piVar1 - param_5;
  }
  if (param_3 != (undefined4 *)0x0) {
    if (bVar2) {
      *param_3 = 0;
    }
    else {
      *param_3 = *(undefined4 *)(in_ECX + 0xc);
    }
  }
  if (param_4 != (int *)0x0) {
    if (bVar2) {
      *param_4 = 0;
    }
    else {
      *param_4 = (param_6 - *piVar1) + param_5;
    }
  }
  return 0;
}


