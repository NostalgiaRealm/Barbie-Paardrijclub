
/* ==== thunk_FUN_10011da0 @ 10011d96 ==== 
 * signature: undefined1 * __stdcall thunk_FUN_10011da0(void)
 * body: 10011d96-10011d97
 * thunk to: FUN_10011da0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_10011da0(void)

{
  ushort uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  uVar2 = DAT_10014b60;
  do {
    DAT_10014b60 = uVar2;
    (*DAT_10014b8c)();
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      DAT_10014b90 = unaff_EDI;
      if (DAT_10014b60 != 0) {
        uVar4 = extraout_ECX;
        if ((DAT_10015370 < 2) &&
           ((DAT_10015370 == 1 || (uVar2 = FUN_10012aae(), uVar4 = extraout_ECX_00, uVar2 < 2)))) {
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
        puVar3 = (undefined1 *)FUN_1000ed40(uVar4);
        return puVar3;
      }
      uVar1 = *unaff_EDI;
      uVar2 = 0;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(extraout_ECX,extraout_EDX);
          return puVar3;
        }
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}


