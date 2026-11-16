
/* ==== FUN_5003bcf0 @ 5003bcf0 ==== 
 * signature: undefined __cdecl FUN_5003bcf0(float * param_1, int param_2)
 * body: 5003bcf0-5003be2e
 */

void __cdecl FUN_5003bcf0(float *param_1,int param_2)

{
  float *pfVar1;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60 [24];
  
  local_78 = 1e+30;
  local_74 = 1e+30;
  local_70 = 1e+30;
  local_6c = -1e+30;
  local_68 = -1e+30;
  local_64 = -1e+30;
  FUN_50013840(local_60,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
  pfVar1 = local_60;
  do {
    FUN_50012470(&local_84,pfVar1,param_2);
    if (local_84 < local_78) {
      local_78 = local_84;
    }
    if (local_80 < local_74) {
      local_74 = local_80;
    }
    if (local_7c < local_70) {
      local_70 = local_7c;
    }
    if (local_6c < local_84) {
      local_6c = local_84;
    }
    if (local_68 < local_80) {
      local_68 = local_80;
    }
    if (local_64 < local_7c) {
      local_64 = local_7c;
    }
    pfVar1 = pfVar1 + 3;
  } while (pfVar1 < &stack0x00000000);
  *param_1 = local_78;
  param_1[1] = local_74;
  param_1[2] = local_70;
  param_1[3] = local_6c;
  param_1[4] = local_68;
  param_1[5] = local_64;
  return;
}


