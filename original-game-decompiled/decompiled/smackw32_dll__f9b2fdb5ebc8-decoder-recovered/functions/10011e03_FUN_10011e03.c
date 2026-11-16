
/* ==== FUN_10011e03 @ 10011e03 ==== 
 * signature: undefined __fastcall FUN_10011e03(undefined4 param_1)
 * body: 10011e03-10011ee0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_10011e03(undefined4 param_1)

{
  uint uVar1;
  undefined4 extraout_ECX;
  int unaff_EDI;
  
  DAT_10014b58 = *(undefined4 *)(unaff_EDI + 8);
  DAT_10014b60 = *(undefined4 *)(unaff_EDI + 0xc);
  _DAT_10014b5c = *(undefined4 *)(unaff_EDI + 0x10);
  _DAT_10014b74 = *(undefined4 *)(unaff_EDI + 0x14);
  DAT_10014b50 = *(undefined4 *)(unaff_EDI + 0x18);
  _DAT_10014b78 = *(undefined4 *)(unaff_EDI + 0x1c);
  DAT_10014b64 = DAT_10014b58;
  *(undefined4 *)(unaff_EDI + 0x20) = 0;
  *(undefined4 *)(unaff_EDI + 0x2c) = 0;
  *(undefined4 *)(unaff_EDI + 0x30) = 0;
  _DAT_10014cf8 = unaff_EDI + 0x38;
  DAT_10014cf4 = 0;
  DAT_10014cf0 = 0;
  if (DAT_10015370 < 2) {
    if (DAT_10015370 != 1) {
      uVar1 = FUN_10012aae();
      param_1 = extraout_ECX;
      if (1 < uVar1) goto LAB_10011eac;
    }
    DAT_10014bc0 = 0x21;
    DAT_10015100 = FUN_1000e9e0;
    DAT_10015110 = FUN_1000eb90;
    _DAT_10015120 = FUN_1000e8e0;
    FUN_1000e8e0();
    return;
  }
LAB_10011eac:
  DAT_10014bc0 = 0x41;
  DAT_10015100 = FUN_1000ee40;
  DAT_10015110 = FUN_1000f010;
  _DAT_10015120 = FUN_1000ed40;
  FUN_1000ed40(param_1);
  return;
}


