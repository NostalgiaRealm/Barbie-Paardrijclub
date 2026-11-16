
/* ==== FUN_007de0f0 @ 007de0f0 ==== 
 * signature: undefined4 __cdecl FUN_007de0f0(LPCSTR param_1, LPCSTR param_2)
 * body: 007de0f0-007de11d
 */

undefined4 __cdecl FUN_007de0f0(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    FUN_007e0aee(uVar2);
    return 0xffffffff;
  }
  return 0;
}


