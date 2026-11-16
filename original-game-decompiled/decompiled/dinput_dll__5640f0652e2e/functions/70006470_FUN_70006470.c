
/* ==== FUN_70006470 @ 70006470 ==== 
 * signature: undefined4 __stdcall FUN_70006470(int param_1, int param_2, uint * param_3)
 * body: 70006470-700064c9
 */

undefined4 FUN_70006470(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = *param_3;
    if ((((uVar1 >> 0x10 & 2) != 0) && ((byte)(uVar1 >> 0x18) < 8)) &&
       (*(int *)(param_1 + 0x5c + (uVar1 >> 0x18) * 0x44) == 0)) {
      FUN_700063c0(param_1 + 0x5c + (uVar1 >> 0x18) * 0x44,param_3 + 1);
    }
    param_3 = param_3 + 4;
  }
  return 0;
}


