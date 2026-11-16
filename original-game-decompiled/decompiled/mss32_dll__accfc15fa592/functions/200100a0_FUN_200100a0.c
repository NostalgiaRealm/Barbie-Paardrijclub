
/* ==== FUN_200100a0 @ 200100a0 ==== 
 * signature: undefined __fastcall FUN_200100a0(int param_1, int param_2)
 * body: 200100a0-20010104
 */

void __fastcall FUN_200100a0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = 0;
  if (*(int *)(param_1 + 0x14) == 2) {
    uVar2 = 2;
  }
  if (*(int *)(param_1 + 0x10) == 4) {
    uVar2 = uVar2 | 4;
  }
  else if (*(int *)(param_1 + 0x10) != 0x10) goto LAB_200100d2;
  uVar2 = uVar2 | 1;
  iVar1 = 1;
LAB_200100d2:
  _AIL_set_sample_type_12(param_2,uVar2,iVar1);
  _AIL_set_sample_playback_rate_8(param_2,*(undefined4 *)(param_1 + 0xc));
  if ((uVar2 & 4) != 0) {
    _AIL_set_sample_adpcm_block_size_8(param_2,*(undefined4 *)(param_1 + 0x1c));
  }
  _AIL_set_sample_address_12(param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  return;
}


