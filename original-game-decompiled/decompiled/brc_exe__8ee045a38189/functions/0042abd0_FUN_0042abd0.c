
/* ==== FUN_0042abd0 @ 0042abd0 ==== 
 * signature: undefined __fastcall FUN_0042abd0(int param_1)
 * body: 0042abd0-0042ad9d
 */

void __fastcall FUN_0042abd0(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0041cac0(param_1);
  if (DAT_00803d14 == 0xffffffff) {
    DAT_00803d14 = GetTickCount();
  }
  if ((((*(short *)(param_1 + 0x170) == 0) || (*(short *)(*(int *)(param_1 + 0x1b8) + 0x148) == 0))
      || (*(int *)(*(int *)(param_1 + 0x1b8) + 0x48) != 0)) ||
     ((*(int *)(param_1 + 0x24c) == 0 || (*(int *)(*(int *)(param_1 + 0x1b4) + 0x48) == 0)))) {
    FUN_0042c120(param_1 + -0xc);
  }
  else {
    FUN_0042c100(param_1 + -0xc);
  }
  if (*(int *)(param_1 + 0x24c) != 0) {
    DVar1 = GetTickCount();
    if (1000 < DVar1 - DAT_00803d14) {
      DAT_00803d14 = GetTickCount();
      uVar2 = FUN_007dde82();
      iVar3 = (int)uVar2 % 7;
      uVar2 = FUN_007dde82();
      uVar2 = uVar2 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      if ((iVar3 == 4) || (iVar3 == 6)) {
        if (*(int *)(*(int *)(param_1 + 0x240) + 0xd8) != 2) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x240) + 0xc4);
          uVar4 = 1;
          uVar2 = FUN_007dde82();
          uVar2 = uVar2 & 0x80000001;
          if ((int)uVar2 < 0) {
            uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
          }
          (**(code **)(iVar3 + 4))(uVar2,uVar4);
        }
      }
      else if (iVar3 == 5) {
        if ((((*(int **)(param_1 + 0x1b4))[0x12] != 0) &&
            (*(short *)(*(int *)(param_1 + 0x1b8) + 0x148) != 0)) &&
           (*(int *)(*(int *)(param_1 + 0x1c0) + 0x48) != 0)) {
          (**(code **)(**(int **)(param_1 + 0x1b4) + 0x30))(1);
          uVar2 = FUN_007dde82();
          (**(code **)(*(int *)(*(int *)(param_1 + 0x1b8) + 0xc4) + 4))((int)uVar2 % 7,1);
          return;
        }
      }
      else {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x214 + iVar3 * 4) + 0xc4) + 4))(uVar2,1);
        uVar2 = uVar2 + 5 & 0x80000003;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
        }
        if (s_horse1_00803ce0 + uVar2 * 10 != (char *)0x0) {
          FUN_0044c2a0(*(void **)(param_1 + 0x1ac),s_horse1_00803ce0 + uVar2 * 10,-1,0,0,1,0,0x32,
                       0xffff,0,0);
          return;
        }
      }
    }
  }
  return;
}


