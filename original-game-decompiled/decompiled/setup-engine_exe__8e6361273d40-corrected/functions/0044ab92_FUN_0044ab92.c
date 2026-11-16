
/* ==== FUN_0044ab92 @ 0044ab92 ==== 
 * signature: undefined __register FUN_0044ab92(int param_1, int param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0044ab92-0044ab93
 */

void FUN_0044ab92(int param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_c;
  
  if ((-2 < param_2) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(), param_2 < iVar2)) {
    if (param_2 == -1) {
      uStack_c = 0;
      iVar2 = 0;
    }
    else {
      bVar1 = FUN_0044ae90(param_1,param_2);
      uStack_c = bVar1 + 1;
      iVar2 = param_2 + 1;
    }
    for (; iVar3 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(), iVar2 < iVar3;
        iVar2 = iVar2 + 1) {
      bVar1 = FUN_0044ae90(param_1,iVar2);
      if (bVar1 < uStack_c) {
        return;
      }
      bVar1 = FUN_0044ae90(param_1,iVar2);
      if (bVar1 == uStack_c) {
        uVar5 = param_3;
        iVar3 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
        if ((iVar2 < iVar3 + -1) && (bVar1 = FUN_0044ae90(param_1,iVar2 + 1), uStack_c < bVar1)) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        (*(code *)param_4)(param_5,iVar2,uVar4,uVar5);
      }
    }
  }
  return;
}


