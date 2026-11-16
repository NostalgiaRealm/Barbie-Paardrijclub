
/* ==== FUN_7004a530 @ 7004a530 ==== 
 * signature: undefined4 __cdecl FUN_7004a530(int param_1, int param_2)
 * body: 7004a530-7004a5bc
 */

undefined4 __cdecl FUN_7004a530(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  bVar1 = false;
  uVar6 = 0;
  if ((*(uint *)(param_2 + 4) & 1) == 0) {
    puVar4 = (undefined4 *)(param_1 + 0x48);
  }
  else {
    puVar4 = (undefined4 *)(param_1 + 0x4c);
  }
  puVar2 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)*puVar4;
  while (puVar3 != (undefined4 *)0x0) {
    if (bVar1) goto LAB_7004a581;
    if (puVar3[1] == param_2) {
      bVar1 = true;
      if (puVar2 == (undefined4 *)0x0) {
        *puVar4 = *puVar3;
      }
      else {
        *puVar2 = *puVar3;
      }
    }
    else {
      bVar1 = false;
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  if (bVar1) {
LAB_7004a581:
    if ((*(uint *)(param_2 + 4) & 1) == 0) {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    FUN_70057c00(puVar3);
    iVar5 = *(int *)(param_2 + 0x40) + -1;
    *(int *)(param_2 + 0x40) = iVar5;
    if (iVar5 == 0) {
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffb;
      return 0;
    }
  }
  else {
    uVar6 = 0x88770096;
  }
  return uVar6;
}


