
/* ==== FUN_007de11e @ 007de11e ==== 
 * signature: undefined4 __cdecl FUN_007de11e(LPCSTR param_1)
 * body: 007de11e-007de147
 */

undefined4 __cdecl FUN_007de11e(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = DeleteFileA(param_1);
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


