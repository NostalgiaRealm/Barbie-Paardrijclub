
/* ==== FUN_0040a9d2 @ 0040a9d2 ==== 
 * signature: int __register FUN_0040a9d2(int param_1, int param_2, int param_3)
 * body: 0040a9d2-0040a9d3
 */

int FUN_0040a9d2(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = *(int *)(param_2 + 0xc);
  uVar1 = *(uint *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x34) < uVar1) {
    iVar3 = *(int *)(param_1 + 0x2c);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x34);
  }
  uStack_10 = iVar3 - uVar1;
  if (*(uint *)(param_2 + 0x10) < uStack_10) {
    uStack_10 = *(uint *)(param_2 + 0x10);
  }
  uStack_14 = param_3;
  if ((uStack_10 != 0) && (param_3 == -5)) {
    uStack_14 = 0;
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - uStack_10;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uStack_10;
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),uVar1,uStack_10);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    *(undefined4 *)(param_2 + 0x30) = uVar2;
  }
  FUN_00406a3c();
  uStack_c = uStack_c + uStack_10;
  uStack_8 = uVar1 + uStack_10;
  if (*(int *)(param_1 + 0x2c) == uStack_8) {
    uStack_8 = *(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x34)) {
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x28);
    }
    uStack_10 = *(int *)(param_1 + 0x34) - uStack_8;
    if (*(uint *)(param_2 + 0x10) < uStack_10) {
      uStack_10 = *(uint *)(param_2 + 0x10);
    }
    if ((uStack_10 != 0) && (uStack_14 == -5)) {
      uStack_14 = 0;
    }
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - uStack_10;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uStack_10;
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),uStack_8,uStack_10);
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
      *(undefined4 *)(param_2 + 0x30) = uVar2;
    }
    FUN_00406a3c();
    uStack_c = uStack_c + uStack_10;
    uStack_8 = uStack_8 + uStack_10;
  }
  *(int *)(param_2 + 0xc) = uStack_c;
  *(int *)(param_1 + 0x30) = uStack_8;
  return uStack_14;
}


