
/* ==== sub_00306823 @ 00306823 ==== 
 * signature: undefined sub_00306823(void)
 * body: 00306823-0030687e
 */

void sub_00306823(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*param_1;
    for (uVar2 = param_1[1] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  piVar1 = param_1 + 3;
  if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*piVar1;
    for (iVar3 = (param_1[4] & 0x1fffffff) << 1; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  param_1[2] = 0;
  *(undefined4 *)*piVar1 = param_1[0xd];
  *(undefined4 *)(*piVar1 + 4) = param_1[0xf];
  if (1 < (int)param_1[4]) {
    param_1[5] = 1;
  }
  param_1[6] = 0;
  return;
}


