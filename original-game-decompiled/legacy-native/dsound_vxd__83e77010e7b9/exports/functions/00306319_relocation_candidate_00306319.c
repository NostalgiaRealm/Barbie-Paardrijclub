
/* ==== relocation_candidate_00306319 @ 00306319 ==== 
 * signature: undefined relocation_candidate_00306319(void)
 * body: 00306319-0030634e
 */

undefined4 relocation_candidate_00306319(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


