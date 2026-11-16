
/* ==== FUN_20019820 @ 20019820 ==== 
 * signature: uint __stdcall FUN_20019820(int * param_1)
 * body: 20019820-200198bb
 */

uint FUN_20019820(int *param_1)

{
  int iVar1;
  uint uVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if ((param_1 != (int *)0x0) && (param_1[0x1d] == 0)) {
    if (param_1[0x1e] != 0) {
      uVar2 = _AIL_sample_position_4(*param_1);
      return uVar2;
    }
    _AIL_sample_buffer_info_20(*param_1,&local_4,&local_c,&local_8,&local_10);
    iVar1 = param_1[0x14];
    if (iVar1 + param_1[8] * 2 < param_1[0x18]) {
      param_1[0x18] = param_1[0x18] % iVar1;
    }
    return (uint)(((param_1[0x18] - local_10) - local_c) + local_8 + local_4) % (iVar1 + 1U);
  }
  return 0xffffffff;
}


