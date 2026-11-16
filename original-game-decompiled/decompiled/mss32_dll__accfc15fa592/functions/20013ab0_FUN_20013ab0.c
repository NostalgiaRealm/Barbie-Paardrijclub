
/* ==== FUN_20013ab0 @ 20013ab0 ==== 
 * signature: undefined __fastcall FUN_20013ab0(int param_1, uint param_2)
 * body: 20013ab0-20013b0d
 */

void __fastcall FUN_20013ab0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x618 + (param_2 & 0xffff) * 4);
  _AIL_set_sample_volume_8
            (*(int *)(param_1 + 0x5d4 + param_2 * 4),
             (((*(int *)(param_1 + 0x3d4 + iVar1 * 4) * *(int *)(param_1 + 0x354 + iVar1 * 4)) /
              0x7f) * *(int *)(param_1 + 0x718 + param_2 * 4)) / 0x7f);
  _AIL_set_sample_pan_8
            (*(int *)(param_1 + 0x5d4 + param_2 * 4),*(int *)(param_1 + 0x394 + iVar1 * 4));
  return;
}


