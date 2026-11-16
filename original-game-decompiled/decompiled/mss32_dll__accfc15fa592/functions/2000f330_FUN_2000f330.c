
/* ==== FUN_2000f330 @ 2000f330 ==== 
 * signature: undefined __stdcall FUN_2000f330(int param_1)
 * body: 2000f330-2000f41a
 */

void FUN_2000f330(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) == 8) {
      if (*(int *)(*(int *)(param_1 + 4) + 0xc0) != 0) {
        *(undefined4 *)(param_1 + 8) = 0x10;
        return;
      }
      _AIL_lock_0();
      FUN_2000e700(param_1);
      _AIL_unlock_0();
      *(undefined4 *)(param_1 + 8) = 4;
      return;
    }
    if (((*(int *)(param_1 + 8) == 2) &&
        (*(int *)(param_1 + 0x14 + *(int *)(param_1 + 0x2c) * 4) != 0)) &&
       (*(int *)(param_1 + *(int *)(param_1 + 0x2c) * 4 + 0xc) != 0)) {
      *(undefined4 *)(param_1 + 0x858) = 1;
      FUN_2000ee20(param_1);
      *(undefined4 *)(param_1 + 0x914) = 0x7fffffff;
      if (*(int *)(*(int *)(param_1 + 4) + 0xc0) != 0) {
        *(undefined4 *)(param_1 + 8) = 0x10;
        return;
      }
      iVar1 = FUN_2000e920(param_1);
      if (iVar1 != -1) {
        _AIL_lock_0();
        FUN_2000d770(param_1);
        FUN_2000eb40(param_1,0);
        *(undefined4 *)(param_1 + 8) = 4;
        FUN_2000d8b0(param_1,0);
        FUN_2000d8b0(param_1,1);
        FUN_2000e700(param_1);
        _AIL_unlock_0();
      }
    }
  }
  return;
}


