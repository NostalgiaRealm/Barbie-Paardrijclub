
/* ==== FUN_beaf1440 @ beaf1440 ==== 
 * signature: undefined __thiscall FUN_beaf1440(void * this, undefined4 * param_1, int param_2, uint param_3, int param_4, uint param_5)
 * body: beaf1440-beaf151e
 */

void __thiscall
FUN_beaf1440(void *this,undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  
  if (param_2 < (int)param_1[0x14]) {
    if (param_1[9] == 1) {
      param_1[9] = 2;
    }
    else if (param_1[9] == 2) {
      param_1[9] = 3;
    }
    param_1[0x14] = param_2;
    param_1[8] = 5;
    FUN_beaf1320(this,param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if ((param_1[0x16] & 1) == 0) {
    if ((param_4 != 0) && ((param_2 <= (int)param_3 || ((int)param_3 < (int)param_1[0x13])))) {
      iVar1 = param_1[0x13] - param_3;
      if (iVar1 < 0) {
        iVar1 = iVar1 + *(int *)(*(int *)((int)this + 4) + 4);
      }
      param_1[8] = 3;
      FUN_beaf1520(this,param_1,param_2,param_3,iVar1,param_5);
      return;
    }
    if ((param_1[9] == 2) && ((int)param_1[0x12] <= param_2)) {
      param_1[9] = 3;
    }
    param_1[0x14] = param_2;
    return;
  }
  param_1[8] = 3;
  FUN_beaf1520(this,param_1,param_2,param_3,0,param_5);
  return;
}


