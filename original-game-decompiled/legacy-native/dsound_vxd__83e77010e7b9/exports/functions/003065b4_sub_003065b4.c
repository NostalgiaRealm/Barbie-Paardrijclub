
/* ==== sub_003065b4 @ 003065b4 ==== 
 * signature: undefined sub_003065b4(void)
 * body: 003065b4-003065d6
 */

undefined4 sub_003065b4(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    sub_003064ae(param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  param_1[2] = param_1[2] + -1;
  return uVar2;
}


