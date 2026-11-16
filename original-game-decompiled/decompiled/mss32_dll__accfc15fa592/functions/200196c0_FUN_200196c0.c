
/* ==== FUN_200196c0 @ 200196c0 ==== 
 * signature: undefined __stdcall FUN_200196c0(int * param_1, uint param_2)
 * body: 200196c0-2001981c
 */

void FUN_200196c0(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (int *)0x0) {
    param_1[0x17] = -1;
    uVar2 = param_2;
    if ((param_1[0x12] & 4U) != 0) {
      uVar1 = param_1[0x15];
      uVar2 = (param_2 / uVar1) * uVar1;
      if ((int)uVar1 / 2 < (int)(param_2 - uVar2)) {
        uVar2 = uVar2 + uVar1;
      }
    }
    if (param_1[0x14] < (int)uVar2) {
      uVar2 = param_1[0x14];
    }
    if (param_1[0x1e] != 0) {
      _AIL_set_sample_position_8(*param_1,uVar2);
      return;
    }
    if (param_1[0x19] != 0) {
      uVar3 = _AIL_sample_playback_rate_4(*param_1);
      iVar4 = _AIL_sample_volume_4(*param_1);
      iVar5 = _AIL_sample_pan_4(*param_1);
      _AIL_end_sample_4(*param_1);
      _AIL_init_sample_4(*param_1);
      _AIL_set_sample_playback_rate_8(*param_1,uVar3);
      _AIL_set_sample_type_12(*param_1,param_1[0x12],param_1[0x13]);
      _AIL_set_sample_adpcm_block_size_8(*param_1,param_1[0x15]);
      _AIL_set_sample_volume_8(*param_1,iVar4);
      _AIL_set_sample_pan_8(*param_1,iVar5);
    }
    param_1[0x1b] = uVar2;
    param_1[0x18] = uVar2;
    SetFilePointer((HANDLE)param_1[1],param_1[0x1a] + uVar2,(PLONG)0x0,0);
    FUN_200189c0(param_1 + 0x20);
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xd] = 0;
    param_1[0xf] = 0;
    param_1[0x23] = param_1[0x22];
    param_1[0x19] = 0;
    param_1[0xc] = 1;
    param_1[0xe] = 2;
    if (param_1[0x24] != 1) {
      param_1[0x24] = 0;
    }
    param_1[0x21] = 0;
    FUN_200189e0(param_1 + 0x20);
  }
  return;
}


