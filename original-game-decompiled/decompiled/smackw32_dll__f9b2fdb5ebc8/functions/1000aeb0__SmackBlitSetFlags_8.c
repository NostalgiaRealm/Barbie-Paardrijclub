
/* ==== _SmackBlitSetFlags@8 @ 1000aeb0 ==== 
 * signature: undefined4 __stdcall _SmackBlitSetFlags@8(uint * param_1, uint param_2)
 * body: 1000aeb0-1000af07
 */

undefined4 _SmackBlitSetFlags_8(uint *param_1,uint param_2)

{
  uint uVar1;
  
                    /* 0xaeb0  8  _SmackBlitSetFlags@8 */
  if (((param_2 & 0xc0000000) != 0) && (param_1[4] == 0)) {
    return 0;
  }
  if (((param_2 & 4) != 0) && (param_1[3] == 0)) {
    return 0;
  }
  uVar1 = FUN_1000aa50(param_2);
  param_1[5] = uVar1;
  *param_1 = param_2;
  FUN_1000adc0(param_1);
  return 1;
}


