
/* ==== FUN_7004a170 @ 7004a170 ==== 
 * signature: undefined4 __cdecl FUN_7004a170(int param_1, int param_2)
 * body: 7004a170-7004a1e8
 */

undefined4 __cdecl FUN_7004a170(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  bVar1 = false;
  uVar5 = 0;
  puVar2 = (undefined4 *)0x0;
  puVar3 = *(undefined4 **)(param_1 + 0x58);
  while (puVar3 != (undefined4 *)0x0) {
    if (bVar1) goto LAB_7004a1b4;
    if (puVar3[1] == param_2) {
      bVar1 = true;
      if (puVar2 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x58) = *puVar3;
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
LAB_7004a1b4:
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
    FUN_70057c00(puVar3);
    iVar4 = *(int *)(param_2 + 0x40) + -1;
    *(int *)(param_2 + 0x40) = iVar4;
    if (iVar4 == 0) {
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffb;
      return 0;
    }
  }
  else {
    uVar5 = 0x80004005;
  }
  return uVar5;
}


