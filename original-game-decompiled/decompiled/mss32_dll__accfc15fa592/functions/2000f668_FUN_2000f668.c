
/* ==== FUN_2000f668 @ 2000f668 ==== 
 * signature: undefined __stdcall FUN_2000f668(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 2000f668-2000f66f
 */

void FUN_2000f668(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x24 + param_2 * 4) = (uint)(param_4 == 0);
    *(undefined4 *)(param_1 + 0xc + param_2 * 4) = param_3;
    *(int *)(param_1 + 0x14 + param_2 * 4) = param_4;
    *(undefined4 *)(param_1 + 0x1c + param_2 * 4) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (((param_4 != 0) && (*(int *)(param_1 + 8) != 4)) && (*(int *)(param_1 + 8) != 0x10)) {
      *(undefined4 *)(param_1 + 0x858) = 2;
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


