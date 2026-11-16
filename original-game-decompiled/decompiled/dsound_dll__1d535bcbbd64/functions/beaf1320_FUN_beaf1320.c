
/* ==== FUN_beaf1320 @ beaf1320 ==== 
 * signature: undefined __thiscall FUN_beaf1320(void * this, undefined4 * param_1, int param_2, uint param_3, int param_4, uint param_5)
 * body: beaf1320-beaf1438
 */

void __thiscall
FUN_beaf1320(void *this,undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_4;
  
  iVar1 = param_1[0x13];
  if ((iVar1 <= param_2) || (param_2 < (int)param_1[0x14])) {
    uVar2 = param_1[10];
    FUN_beaf2f10(param_1,0,&local_4);
    (**(code **)(*(int *)this + 0x18))(param_1);
    param_1[8] = 0;
    param_1[0x15] = 0;
    if ((uVar2 & 0x100) != 0) {
      (**(code **)(*(int *)this + 0x14))(param_1);
      FUN_beaf19a0(this,param_1,param_2,(int)param_1,param_2,param_3);
      return;
    }
    FUN_beaf2f70((int)param_1);
    return;
  }
  if ((param_1[0x16] & 1) != 0) {
    param_1[8] = 3;
    FUN_beaf1520(this,param_1,param_2,param_3,0,param_5);
    return;
  }
  if (((param_4 != 0) && (param_2 <= (int)param_3)) && ((int)param_3 < iVar1)) {
    param_1[8] = 3;
    FUN_beaf1520(this,param_1,param_2,param_3,iVar1 - param_3,param_5);
    return;
  }
  if ((param_1[9] == 2) && ((int)param_1[0x12] <= param_2)) {
    param_1[9] = 3;
  }
  param_1[0x14] = param_2;
  return;
}


