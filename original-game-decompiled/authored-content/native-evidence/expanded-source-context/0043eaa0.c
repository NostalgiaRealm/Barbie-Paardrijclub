
void __fastcall FUN_0043eaa0(int param_1)

{
  int iVar1;
  
  FUN_0041cac0(param_1);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1d0) + 0xc4) + 0x10))();
  if (DAT_00806020 != 0) {
    FUN_0043eff0(*(int **)(param_1 + 0x1d0));
    iVar1 = *(int *)(param_1 + 0x1d0);
    if (*(int *)(iVar1 + 0xd8) == 0) {
      if (*(short *)(param_1 + 0x1fc) == 0) {
        iVar1 = (**(code **)(*(int *)(iVar1 + 0xc4) + 0x10))();
        if (-1 < iVar1) {
          if (true) {
            FUN_0044c2a0(*(void **)(param_1 + 0x1ac),s_road10y_00806330,-1,0,0,1,0,0x70,0xffff,0,0);
          }
          *(undefined2 *)(param_1 + 0x1fc) = 1;
          return;
        }
      }
      if (*(short *)(param_1 + 0x1fa) == 0) {
        iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1d0) + 0xc4) + 0x10))();
        if (10 < iVar1) {
          if (true) {
            FUN_0044c2a0(*(void **)(param_1 + 0x1ac),&DAT_008051b4,-1,0,0,1,0,0x70,0xffff,0,0);
          }
          *(undefined2 *)(param_1 + 0x1fa) = 1;
          return;
        }
      }
      iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1d0) + 0xc4) + 0x10))();
      if (0x22 < iVar1) {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x1d0) + 0xc4) + 4))(2,1);
        return;
      }
    }
    else if (*(int *)(iVar1 + 0xd8) == 2) {
      if (*(short *)(param_1 + 0x1fe) == 0) {
        iVar1 = (**(code **)(*(int *)(iVar1 + 0xc4) + 0x10))();
        if (5 < iVar1) {
          if (true) {
            FUN_0044c2a0(*(void **)(param_1 + 0x1ac),s_breath_00806328,-1,0,0,1,0,0x70,0xffff,0,0);
          }
          *(undefined2 *)(param_1 + 0x1fe) = 1;
          return;
        }
      }
      if (*(short *)(param_1 + 0x200) == 0) {
        iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1d0) + 0xc4) + 0x10))();
        if (0x1c < iVar1) {
          if (true) {
            FUN_0044c2a0(*(void **)(param_1 + 0x1ac),&DAT_00803698,-1,0,0,1,0,0x70,0xffff,0,0);
          }
          *(undefined2 *)(param_1 + 0x200) = 1;
        }
      }
    }
  }
  return;
}
