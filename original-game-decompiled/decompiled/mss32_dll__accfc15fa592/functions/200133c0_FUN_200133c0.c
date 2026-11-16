
/* ==== FUN_200133c0 @ 200133c0 ==== 
 * signature: undefined __stdcall FUN_200133c0(int param_1, int param_2, uint param_3, uint param_4, uint param_5)
 * body: 200133c0-20013473
 */

void FUN_200133c0(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  
  if (param_1 == 0) {
    if (param_2 == 0) {
      return;
    }
    param_1 = *(int *)(param_2 + 4);
  }
  FUN_20011130((int *)(param_1 + 0xc));
  if (param_2 == 0) {
    if ((((byte)param_3 & 0xf0) == 0xb0) && (param_4 == 7)) {
      param_5 = (int)(*(int *)(param_1 + 0x1a0) * param_5) / 0x7f;
      if (0x7f < (int)param_5) {
        param_5 = 0x7f;
      }
      if ((int)param_5 < 0) {
        param_5 = 0;
      }
    }
    iVar1 = 0;
    if (*(code **)(param_1 + 0x198) != (code *)0x0) {
      iVar1 = (**(code **)(param_1 + 0x198))(param_1,0,param_3,param_4,param_5);
    }
    if (iVar1 == 0) {
      FUN_200116a0(param_1,param_3,param_4,param_5);
    }
  }
  else {
    FUN_20011250(param_2,param_3,param_4,param_5,0);
  }
  FUN_20011150((int *)(param_1 + 0xc));
  return;
}


