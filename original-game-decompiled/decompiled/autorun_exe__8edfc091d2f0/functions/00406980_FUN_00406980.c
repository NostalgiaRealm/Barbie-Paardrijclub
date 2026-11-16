
/* ==== FUN_00406980 @ 00406980 ==== 
 * signature: undefined4 __cdecl FUN_00406980(LPCSTR param_1)
 * body: 00406980-004069ab
 */

undefined4 __cdecl FUN_00406980(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    FUN_00407731(uVar2);
    return 0xffffffff;
  }
  return 0;
}


