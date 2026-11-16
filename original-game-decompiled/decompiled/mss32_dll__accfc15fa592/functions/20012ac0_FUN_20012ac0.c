
/* ==== FUN_20012ac0 @ 20012ac0 ==== 
 * signature: undefined __stdcall FUN_20012ac0(int param_1, int param_2, int param_3)
 * body: 20012ac0-20012b3f
 */

void FUN_20012ac0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    FUN_20011130((int *)(*(int *)(param_1 + 4) + 0xc));
    *(int *)(param_1 + 0x40) = param_2;
    if (param_2 == *(int *)(param_1 + 0x3c)) {
      FUN_20011150((int *)(*(int *)(param_1 + 4) + 0xc));
      return;
    }
    if (param_3 == 0) {
      *(int *)(param_1 + 0x3c) = param_2;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x3c) - param_2;
      uVar1 = (int)uVar2 >> 0x1f;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(int *)(param_1 + 0x48) = (param_3 * 1000) / (int)((uVar2 ^ uVar1) - uVar1);
    }
    FUN_20011a10(param_1);
    FUN_20011150((int *)(*(int *)(param_1 + 4) + 0xc));
  }
  return;
}


