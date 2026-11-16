
/* ==== FUN_52221170 @ 52221170 ==== 
 * signature: undefined4 __stdcall FUN_52221170(int param_1, int param_2)
 * body: 52221170-5222122d
 */

undefined4 FUN_52221170(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 == 1) {
      uVar3 = *(undefined4 *)(iVar1 + 0x13c);
    }
    else if (iVar2 == 2) {
      uVar3 = *(undefined4 *)(iVar1 + 0x138);
    }
    else {
      if (iVar2 != 3) {
        *(undefined4 *)(param_2 + 0x10) = 0x80004005;
        return 0;
      }
      uVar3 = *(undefined4 *)(iVar1 + 0x134);
    }
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(undefined4 *)(param_2 + 0x10) = 0;
    return 1;
  }
  if (iVar2 == 2) {
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 == 1) {
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 0x270);
    }
    else if (iVar2 == 2) {
      *(undefined4 *)(param_2 + 0xc) = 0x10101;
    }
    else if (iVar2 != 3) {
      *(undefined4 *)(param_2 + 0x10) = 0x80004005;
      return 0;
    }
  }
  else if (iVar2 == 4) {
    *(undefined4 *)(param_2 + 0x10) = 0x80070057;
    return 0;
  }
  *(undefined4 *)(param_2 + 0x10) = 0x80004005;
  return 0;
}


