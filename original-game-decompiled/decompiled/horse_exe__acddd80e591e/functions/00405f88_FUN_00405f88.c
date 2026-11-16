
/* ==== FUN_00405f88 @ 00405f88 ==== 
 * signature: undefined4 __cdecl FUN_00405f88(LPCSTR param_1)
 * body: 00405f88-00405fb1
 */

undefined4 __cdecl FUN_00405f88(LPCSTR param_1)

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
    FUN_00407d58(uVar2);
    return 0xffffffff;
  }
  return 0;
}


