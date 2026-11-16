
/* ==== _DllMain@12 @ 200018c0 ==== 
 * signature: int __stdcall _DllMain@12(HMODULE param_1, int param_2)
 * body: 200018c0-2000190d
 */

int _DllMain_12(HMODULE param_1,int param_2)

{
  int iVar1;
  
                    /* 0x18c0  213  _DllMain@12 */
  if (param_2 == 0) {
    AIL_shutdown();
    FUN_20001b00(param_1);
    return 1;
  }
  if (param_2 != 1) {
    return 1;
  }
  FUN_20001040();
  iVar1 = FUN_200017e0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_200019e0(param_1);
  return iVar1;
}


