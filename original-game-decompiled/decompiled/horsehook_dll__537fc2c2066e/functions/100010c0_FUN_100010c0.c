
/* ==== FUN_100010c0 @ 100010c0 ==== 
 * signature: undefined4 __stdcall FUN_100010c0(undefined4 param_1, int param_2)
 * body: 100010c0-10001198
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100010c0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    DAT_10005384 = GetVersion();
    iVar1 = FUN_10001af4(1);
    if (iVar1 != 0) {
      _DAT_10005390 = DAT_10005384 >> 8 & 0xff;
      _DAT_1000538c = DAT_10005384 & 0xff;
      DAT_10005384 = DAT_10005384 >> 0x10;
      _DAT_10005388 = _DAT_1000538c * 0x100 + _DAT_10005390;
      iVar1 = FUN_10001387();
      if (iVar1 != 0) {
        DAT_100058d8 = GetCommandLineA();
        DAT_10005370 = FUN_100019c2();
        FUN_100014ac();
        FUN_10001775();
        FUN_100016bc();
        FUN_10001269();
        DAT_1000536c = DAT_1000536c + 1;
        goto LAB_10001193;
      }
      FUN_10001b30();
    }
LAB_10001120:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (DAT_1000536c < 1) goto LAB_10001120;
      DAT_1000536c = DAT_1000536c + -1;
      if (DAT_100053bc == 0) {
        FUN_100012a7();
      }
      FUN_10001668();
      FUN_100013db();
      FUN_10001b30();
    }
    else if (param_2 == 3) {
      FUN_1000140c((LPVOID)0x0);
    }
LAB_10001193:
    uVar2 = 1;
  }
  return uVar2;
}


