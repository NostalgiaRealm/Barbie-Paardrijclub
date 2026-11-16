
/* ==== FUN_58890500 @ 58890500 ==== 
 * signature: undefined4 __cdecl FUN_58890500(uint param_1)
 * body: 58890500-58890567
 */

undefined4 __cdecl FUN_58890500(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_5889fa00) &&
     ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_58892490(param_1);
    uVar1 = FUN_58890570(param_1);
    FUN_58892500(param_1);
    return uVar1;
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 9;
  pDVar2 = FUN_5888e450();
  *pDVar2 = 0;
  return 0xffffffff;
}


