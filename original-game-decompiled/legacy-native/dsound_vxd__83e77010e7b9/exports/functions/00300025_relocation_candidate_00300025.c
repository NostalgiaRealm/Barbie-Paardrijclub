
/* ==== relocation_candidate_00300025 @ 00300025 ==== 
 * signature: undefined relocation_candidate_00300025(void)
 * body: 00300025-0030008f
 */

int relocation_candidate_00300025(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_1 = 0;
  puVar2 = (undefined4 *)sub_0030055b(0x4c);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  else {
    *puVar2 = 0x100030;
    *(undefined4 **)(in_ECX + 0x24) = puVar2;
  }
  piVar1 = (int *)(in_ECX + 0x24);
  if ((int *)*piVar1 == (int *)0x0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    iVar3 = (**(code **)(*(int *)*piVar1 + 0x2c))(in_ECX);
    if (iVar3 == 0) goto LAB_00300083;
    sub_00300568(*piVar1);
    *piVar1 = 0;
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_00300083:
  *param_1 = *piVar1;
  return 0;
}


