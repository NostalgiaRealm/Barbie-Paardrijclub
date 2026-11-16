
/* ==== FUN_7004f170 @ 7004f170 ==== 
 * signature: undefined __cdecl FUN_7004f170(int param_1, undefined4 * param_2, int param_3)
 * body: 7004f170-7004f1d2
 */

void __cdecl FUN_7004f170(int param_1,undefined4 *param_2,int param_3)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = 0x10;
  if (param_3 != 0) {
    FUN_700448e0(param_2 + 2,*(LPCWSTR *)(param_1 + 0xc));
    FUN_700448e0(param_2 + 3,*(LPCWSTR *)(param_1 + 0x10));
    return;
  }
  FUN_70044940(param_2 + 2,*(LPCWSTR *)(param_1 + 0xc));
  FUN_70044940(param_2 + 3,*(short **)(param_1 + 0x10));
  return;
}


