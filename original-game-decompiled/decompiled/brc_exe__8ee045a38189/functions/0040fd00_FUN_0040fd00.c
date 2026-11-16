
/* ==== FUN_0040fd00 @ 0040fd00 ==== 
 * signature: undefined __fastcall FUN_0040fd00(int param_1)
 * body: 0040fd00-0040fe6b
 */

void __fastcall FUN_0040fd00(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x1ec) == 0) {
    iVar2 = FUN_00447220(s_CarouselWalk_00801614);
    if (((iVar2 == 0) &&
        ((piVar1 = *(int **)(param_1 + 0x1bc), (short)piVar1[0x52] != 0 || (piVar1[0x38] != 0)))) &&
       ((*(short *)(*(int *)(param_1 + 0x1c0) + 0x148) != 0 ||
        (*(int *)(*(int *)(param_1 + 0x1c0) + 0xe0) != 0)))) {
      (**(code **)(*piVar1 + 0x30))(1);
      piVar1 = *(int **)(param_1 + 0x1c0);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
      }
      iVar2 = *(int *)(param_1 + 0x1bc);
      (**(code **)(**(int **)(param_1 + 0x1c0) + 4))
                (*(float *)(iVar2 + 4) +
                 (float)(int)((-(uint)(*(int *)(param_1 + 0x208) != 0) & 99) - 0x42),
                 *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
      uVar4 = 1;
      iVar2 = *(int *)(*(int *)(param_1 + 0x1c0) + 0xc4);
      uVar3 = FUN_007dde82();
      (**(code **)(iVar2 + 4))((int)uVar3 % 3,uVar4);
    }
  }
  else if (*(int *)(*(int *)(param_1 + 0x1ec) + 0xf8) != 0) {
    *(undefined4 *)(param_1 + 500) = 0;
    if (*(short *)(param_1 + 0x1b8) != 0) {
      *(undefined2 *)(param_1 + 0x1b8) = 0;
      FUN_004102e0((void *)(param_1 + -0xc));
      FUN_00410600((void *)(param_1 + -0xc));
    }
    (**(code **)(**(int **)(param_1 + 0x1ec) + 0x30))(1);
    if (*(undefined4 **)(param_1 + 0x1ec) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x1ec))(1);
    }
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    *(undefined2 *)(param_1 + 0xb8) = 1;
    FUN_0041cac0(param_1);
    return;
  }
  FUN_0041cac0(param_1);
  return;
}


