
/* ==== FUN_2001981d @ 2001981d ==== 
 * signature: uint __stdcall FUN_2001981d(int * param_1)
 * body: 2001981d-2001981f
 */

uint FUN_2001981d(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if ((param_1 != (int *)0x0) && (param_1[0x1d] == 0)) {
    if (param_1[0x1e] != 0) {
      uVar2 = _AIL_sample_position_4(*param_1);
      return uVar2;
    }
    _AIL_sample_buffer_info_20(*param_1,&iStack_4,&iStack_c,&iStack_8,&iStack_10);
    iVar1 = param_1[0x14];
    if (iVar1 + param_1[8] * 2 < param_1[0x18]) {
      param_1[0x18] = param_1[0x18] % iVar1;
    }
    return (uint)(((param_1[0x18] - iStack_10) - iStack_c) + iStack_8 + iStack_4) % (iVar1 + 1U);
  }
  return 0xffffffff;
}


