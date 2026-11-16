
/* ==== FUN_20018755 @ 20018755 ==== 
 * signature: undefined __stdcall FUN_20018755(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 20018755-2001875f
 */

void FUN_20018755(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = param_2;
    *(undefined4 *)(param_1 + 0x20) = param_3;
    iVar1 = _AIL_quick_status_4(param_1);
    if (iVar1 == 3) {
      if (*(int *)(param_1 + 8) == 1) {
        if (*(int *)(param_1 + 0x1c) != -1) {
          _AIL_set_sequence_volume_12
                    (*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x1c),
                     (*(uint *)(param_1 + 0x20) == 0xffffffff) - 1 & *(uint *)(param_1 + 0x20));
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 8) != 2) {
          return;
        }
        if (*(int *)(param_1 + 0x1c) != -1) {
          _AIL_set_sample_volume_8(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x1c));
        }
        if (*(int *)(param_1 + 0x20) != -1) {
          _AIL_set_sample_pan_8(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x20));
        }
      }
    }
  }
  return;
}


