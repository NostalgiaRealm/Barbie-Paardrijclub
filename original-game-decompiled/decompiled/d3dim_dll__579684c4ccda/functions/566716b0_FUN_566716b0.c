
/* ==== FUN_566716b0 @ 566716b0 ==== 
 * signature: int __thiscall FUN_566716b0(void * this, int param_1, int param_2)
 * body: 566716b0-5667183b
 */

int __thiscall FUN_566716b0(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iStack_8;
  int local_4;
  
  puVar4 = (uint *)(param_1 + 0x9c6);
  iVar1 = FUN_56671940(*(undefined4 *)(param_1 + 0x99e),*puVar4,*(int *)(param_1 + 0x9d2),
                       CONCAT22((short)((uint)this >> 0x10),*(undefined2 *)(param_1 + 0x9de)),
                       &local_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_4 == 0) {
    return 0;
  }
  iStack_8 = (**(code **)(param_1 + 0x98e))(param_1,local_4);
  if (param_2 != 0) {
    return iStack_8;
  }
  *(undefined2 *)(param_1 + 0x9de) = 1;
  iVar1 = *(int *)(param_1 + 0x9ce);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x9c2);
    uVar3 = *(undefined4 *)(param_1 + 0x99a);
  }
  else {
    uVar3 = 0xffffffff;
    puVar4 = (uint *)(param_1 + 0x9d2);
  }
  switch(*(undefined4 *)(param_1 + 0x99e)) {
  case 1:
    *puVar4 = 0;
    break;
  case 2:
    if ((*puVar4 & 1) == 0) {
      *puVar4 = 0;
    }
    else {
      iStack_8 = FUN_56671860(iVar1,uVar3,0,*puVar4 - 1,1);
      *puVar4 = 1;
    }
    break;
  case 3:
    iStack_8 = FUN_56671860(iVar1,uVar3,0,*puVar4 - 1,1);
    *puVar4 = 1;
    break;
  case 4:
    uVar6 = *puVar4 % 3;
    if (uVar6 != 0) {
      iStack_8 = FUN_56671860(iVar1,uVar3,0,*puVar4 - uVar6,uVar6);
    }
    *puVar4 = uVar6;
    break;
  case 5:
    uVar6 = 2;
    iVar2 = *puVar4 - 2;
    iVar5 = 0;
    goto LAB_5667181c;
  case 6:
    uVar6 = 1;
    iVar2 = *puVar4 - 1;
    iVar5 = 1;
LAB_5667181c:
    iStack_8 = FUN_56671860(iVar1,uVar3,iVar5,iVar2,uVar6);
    *puVar4 = 2;
    break;
  default:
    iStack_8 = -0x7789fd20;
  }
  return iStack_8;
}


