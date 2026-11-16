
/* ==== FUN_544439d0 @ 544439d0 ==== 
 * signature: undefined __cdecl FUN_544439d0(int param_1)
 * body: 544439d0-54443a4b
 */

void __cdecl FUN_544439d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x27cc) + 4);
  *(undefined4 *)(param_1 + 0x27d0) = 0;
  uVar2 = (*(uint *)(param_1 + 0x27c4) - param_1 == 0x27c4) - 1 & *(uint *)(param_1 + 0x27c4);
  for (iVar3 = *(int *)(((uVar1 - param_1 == 0x27c4) - 1 & uVar1) + 8); iVar3 != 0;
      iVar3 = *(int *)(iVar3 + 0x18)) {
    FUN_54442310(iVar3);
  }
  iVar3 = *(int *)(uVar2 + 8);
  if (iVar3 != 0) {
    if (iVar3 == 0) goto LAB_54443a42;
    do {
      FUN_54442040(iVar3);
      (**(code **)RLDDIFree_exref)(iVar3);
LAB_54443a42:
      iVar3 = *(int *)(uVar2 + 8);
    } while (iVar3 != 0);
  }
  return;
}


