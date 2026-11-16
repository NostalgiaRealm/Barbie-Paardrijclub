
/* ==== FUN_00406534 @ 00406534 ==== 
 * signature: undefined4 __cdecl FUN_00406534(HANDLE param_1)
 * body: 00406534-00406552
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00406534(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    _DAT_0040fcc4 = 0x16;
    return 0xffffffff;
  }
  return 0;
}


