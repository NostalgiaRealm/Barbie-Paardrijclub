
/* ==== FUN_5888b920 @ 5888b920 ==== 
 * signature: undefined __cdecl FUN_5888b920(HANDLE param_1, uint * param_2, uint param_3)
 * body: 5888b920-5888b96a
 */

void __cdecl FUN_5888b920(HANDLE param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    FUN_588858f0(param_1,6);
    FUN_58885950(param_1,param_3);
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      FUN_58885950(param_1,uVar1);
    }
  }
  return;
}


