
/* ==== FUN_beaf19a0 @ beaf19a0 ==== 
 * signature: undefined __thiscall FUN_beaf19a0(void * this, undefined4 * param_1, int param_2, int param_3, undefined4 param_4, uint param_5)
 * body: beaf19a0-beaf1a16
 */

void __thiscall
FUN_beaf19a0(void *this,undefined4 *param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  param_1[0x12] = param_3;
  param_1[9] = 2;
  if (param_3 <= param_2) {
    param_1[9] = 1;
  }
  param_1[0x14] = param_2;
  FUN_beaf2d00(param_1);
  if ((param_1[10] & 0x100) != 0) {
    param_1[8] = 2;
    FUN_beaf17c0(this,param_1,param_2,param_3,0,param_5);
    return;
  }
  param_1[8] = 3;
  FUN_beaf1520(this,param_1,param_2,param_3,0,param_5);
  return;
}


