
/* ==== FUN_20019130 @ 20019130 ==== 
 * signature: undefined4 __fastcall FUN_20019130(int * param_1, int param_2, int param_3)
 * body: 20019130-200191f9
 */

undefined4 __fastcall FUN_20019130(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 == 4) {
    param_1[0x13] = 1;
    param_1[0x12] = 5;
    param_1[0x14] = param_1[0x14] & ~(param_3 * 4 - 1U);
  }
  else {
    param_1[0x14] = param_1[0x14] & ~(((uint)(param_3 * param_2) >> 3) - 1);
    if (param_2 == 0x10) {
      iVar1 = 1;
    }
    else {
      if (param_2 != 8) {
        return 0;
      }
      iVar1 = 0;
    }
    param_1[0x13] = iVar1;
    param_1[0x12] = iVar1;
  }
  if (param_3 == 2) {
    param_1[0x12] = param_1[0x12] | 2;
  }
  if ((param_1[0x12] & 4U) == 0) {
    param_1[0x16] = 0;
  }
  else {
    uVar2 = (uint)param_1[0x14] % (uint)param_1[0x15];
    param_1[0x16] = uVar2;
    if (uVar2 != 0) {
      param_1[0x16] = param_1[0x15] - uVar2;
    }
  }
  param_1[0x17] = -1;
  _AIL_set_sample_playback_rate_8(*param_1,param_1[0x11]);
  _AIL_set_sample_type_12(*param_1,param_1[0x12],param_1[0x13]);
  _AIL_set_sample_adpcm_block_size_8(*param_1,param_1[0x15]);
  return 1;
}


