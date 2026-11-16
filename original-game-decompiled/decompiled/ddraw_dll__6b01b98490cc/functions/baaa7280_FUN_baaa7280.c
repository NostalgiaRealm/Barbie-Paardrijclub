
/* ==== FUN_baaa7280 @ baaa7280 ==== 
 * signature: int __cdecl FUN_baaa7280(int param_1, int param_2)
 * body: baaa7280-baaa73a0
 */

int __cdecl FUN_baaa7280(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int iStack_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(uint *)(*(int *)(param_2 + 4) + 0x20) & 0x800) != 0) {
    return 0;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0x40) + 0xac);
  iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0x2c);
  if (iVar4 != 0) {
    local_10 = 1;
    local_c = 0;
    local_14 = iVar1;
    local_4 = iVar4;
    if (pcVar2 == FUN_baac7350) {
      iVar3 = FUN_baac7350(&local_14);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar3 = (*pcVar2)(&stack0xffffffe8);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar3 == 1) {
      if (iStack_8 < 0) {
        return iStack_8;
      }
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x20000;
      return iStack_8;
    }
    if (iVar4 != 0) goto LAB_baaa7349;
  }
  if ((*(uint *)(iVar1 + 4) & 0x20) == 0) {
    return -0x7789ff10;
  }
LAB_baaa7349:
  iVar4 = FUN_baaa1070(param_2);
  if (iVar4 == 0) {
    return -0x7789ff01;
  }
  while ((iVar4 != param_2 && ((*(uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4) & 4) == 0))) {
    iVar4 = FUN_baaa1070(iVar4);
  }
  iVar4 = FUN_baab4710(param_2,iVar4,1);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x20000;
  return iVar4;
}


