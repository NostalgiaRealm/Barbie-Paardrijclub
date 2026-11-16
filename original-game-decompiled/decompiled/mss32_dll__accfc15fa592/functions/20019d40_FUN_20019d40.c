
/* ==== FUN_20019d40 @ 20019d40 ==== 
 * signature: undefined __stdcall FUN_20019d40(int param_1, int param_2)
 * body: 20019d40-20019d5d
 */

void FUN_20019d40(int param_1,int param_2)

{
  _AIL_load_sample_buffer_16
            (*(int *)(param_1 + 0x44),param_2,*(undefined4 *)(param_1 + 0x3c + param_2 * 4),
             *(int *)(param_1 + 0x38));
  return;
}


