
/* ==== FUN_10011d53 @ 10011d53 ==== 
 * signature: undefined1 * __fastcall FUN_10011d53(undefined4 param_1, undefined4 param_2)
 * body: 10011d53-10011d95
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011d53(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined1 *unaff_retaddr;
  
  if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
    if ((_DAT_10014b9c & 1) == 0) {
      unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      *unaff_retaddr = 0;
    }
    return unaff_retaddr;
  }
  do {
    puVar2 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
        return puVar3;
      }
      goto FUN_10011ef0;
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
    if (DAT_10014b60 != 0) {
      if ((DAT_10015370 < 2) &&
         ((DAT_10015370 == 1 || (uVar4 = FUN_10012aae(), param_1 = extraout_ECX_00, uVar4 < 2)))) {
        DAT_10014bc0 = 0x21;
        DAT_10015100 = FUN_1000e9e0;
        DAT_10015110 = FUN_1000eb90;
        _DAT_10015120 = FUN_1000e8e0;
        puVar3 = (undefined1 *)FUN_1000e8e0();
        return puVar3;
      }
      DAT_10014bc0 = 0x41;
      DAT_10015100 = FUN_1000ee40;
      DAT_10015110 = FUN_1000f010;
      _DAT_10015120 = FUN_1000ed40;
      puVar3 = (undefined1 *)FUN_1000ed40(param_1);
      return puVar3;
    }
  } while( true );
}


