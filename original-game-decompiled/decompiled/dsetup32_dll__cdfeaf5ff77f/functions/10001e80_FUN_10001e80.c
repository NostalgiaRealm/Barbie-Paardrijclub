
/* ==== FUN_10001e80 @ 10001e80 ==== 
 * signature: BOOL __stdcall FUN_10001e80(LPCSTR param_1, LPCSTR param_2, int param_3)
 * body: 10001e80-10001f33
 */

BOOL FUN_10001e80(LPCSTR param_1,LPCSTR param_2,int param_3)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  DWORD local_360;
  CHAR local_35c [260];
  CHAR local_258 [600];
  
  iVar1 = FUN_10001110(param_2);
  if (iVar1 != 0) {
    do {
      BVar2 = CopyFileA(param_1,param_2,0);
      if (param_3 != 0) {
        return BVar2;
      }
      if (BVar2 != 0) {
        return BVar2;
      }
      local_360 = GetLastError();
      if (local_360 == 0x70) {
        uVar3 = 0x13aa;
      }
      else {
        uVar3 = 0x13ab;
      }
      DirectXLoadString(uVar3,local_35c,0x104);
      wsprintfA(local_258,local_35c,param_1,param_2);
      iVar1 = DirectXSetupCallback(0x11,0x15,local_258,param_2,&local_360);
    } while (iVar1 == 4);
  }
  return 0;
}


