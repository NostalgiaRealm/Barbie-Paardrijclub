
/* ==== FUN_beb08060 @ beb08060 ==== 
 * signature: undefined __cdecl FUN_beb08060(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5)
 * body: beb08060-beb08226
 */

void __cdecl
FUN_beb08060(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  longlong lVar1;
  float local_24 [3];
  uint local_18 [2];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_beb07830(&local_8,(uint)&local_c,&local_4,&local_c,&local_8,param_5);
  *param_3 = local_c - 1.5707964;
  FUN_beb079d0(local_24,param_4,-(local_c - 1.5707964));
  *param_1 = local_8;
  FUN_beb07c00(local_18,local_24,-local_8);
  if (0x80000000 < local_18[0]) {
    local_24[0] = local_10;
    if (0x80000000 < (uint)local_10) {
      local_24[0] = -local_10;
    }
    if ((int)local_24[0] < 0x3f800001) {
      if ((int)local_24[0] < 0x3f666666) {
        lVar1 = __ftol();
        local_24[0] = *(float *)(&DAT_beb0d830 + (int)lVar1 * 4);
      }
      else {
        lVar1 = __ftol();
        local_24[0] = *(float *)(&DAT_beb0d9a0 + (int)lVar1 * 4);
      }
      if (0x80000000 < (uint)local_10) {
        local_24[0] = -local_24[0];
      }
    }
    else {
      local_24[0] = 1.5707964;
    }
    *param_2 = local_24[0] - 1.5707964;
    return;
  }
  local_24[0] = local_10;
  if (0x80000000 < (uint)local_10) {
    local_24[0] = -local_10;
  }
  if ((int)local_24[0] < 0x3f800001) {
    if ((int)local_24[0] < 0x3f666666) {
      lVar1 = __ftol();
      local_24[0] = *(float *)(&DAT_beb0d830 + (int)lVar1 * 4);
    }
    else {
      lVar1 = __ftol();
      local_24[0] = *(float *)(&DAT_beb0d9a0 + (int)lVar1 * 4);
    }
    if (0x80000000 < (uint)local_10) {
      local_24[0] = -local_24[0];
    }
  }
  else {
    local_24[0] = 1.5707964;
  }
  *param_2 = 1.5707964 - local_24[0];
  return;
}


