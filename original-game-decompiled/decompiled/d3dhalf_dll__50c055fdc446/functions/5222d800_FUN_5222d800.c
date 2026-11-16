
/* ==== FUN_5222d800 @ 5222d800 ==== 
 * signature: undefined4 __cdecl FUN_5222d800(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5222d800-5222d97b
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_5222d800(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint local_74 [4];
  uint uStack_64;
  undefined4 uStack_58;
  int iStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  piVar1 = *(int **)(param_1 + 0x20);
  local_74[1] = param_3[3];
  (*RLDDIMalloc)();
  if (unaff_ESI == (undefined4 *)0x0) {
    return 0x887602c6;
  }
  puVar3 = unaff_ESI;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_3;
  puVar4 = unaff_ESI + 2;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (unaff_ESI[3] == 0) {
    return 0x80070057;
  }
  puVar5 = local_74;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_74[0] = 0x6c;
  local_74[1] = 5;
  local_74[3] = unaff_ESI[5];
  uStack_c = 0x800800;
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_74,unaff_ESI + 7,0);
  if (iVar2 != 0) {
    (*RLDDIFree)(local_74);
    return 0x887602c6;
  }
  if (*(int *)(iStack_14 + 0x74) != 0) {
    **(int **)(iStack_14 + 0x74) = (int)(local_74 + 1);
  }
  *(uint **)(iStack_14 + 0x74) = local_74;
  *piStack_10 = (int)local_74;
  *puStack_8 = uStack_58;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  *param_3 = 0x14;
  param_3[3] = 0x20;
  if ((local_74[3] & 2) == 0) {
    param_3[2] = 0x800;
  }
  else {
    param_3[2] = uStack_64;
    param_3[2] = uStack_64 & 0xffffbfff;
    param_3[2] = uStack_64 & 0xffffbfff | 0x800;
  }
  param_3[1] = 3;
  return 0;
}


