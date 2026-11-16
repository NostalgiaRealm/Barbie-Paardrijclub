
/* ==== FUN_20012a40 @ 20012a40 ==== 
 * signature: undefined __stdcall FUN_20012a40(int param_1, int param_2, int param_3)
 * body: 20012a40-20012ab8
 */

void FUN_20012a40(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    FUN_20011130((int *)(*(int *)(param_1 + 4) + 0xc));
    *(int *)(param_1 + 0x50) = param_2;
    if (*(int *)(param_1 + 0x4c) == param_2) {
      FUN_20011150((int *)(*(int *)(param_1 + 4) + 0xc));
      return;
    }
    if (param_3 == 0) {
      *(int *)(param_1 + 0x4c) = param_2;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x4c) - param_2;
      uVar1 = (int)uVar2 >> 0x1f;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(int *)(param_1 + 0x58) = (param_3 * 1000) / (int)((uVar2 ^ uVar1) - uVar1);
    }
    FUN_20011150((int *)(*(int *)(param_1 + 4) + 0xc));
  }
  return;
}


