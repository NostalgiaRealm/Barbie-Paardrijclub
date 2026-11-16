
/* ==== thunk_FUN_100118b0 @ 100118a6 ==== 
 * signature: undefined1 * __stdcall thunk_FUN_100118b0(void)
 * body: 100118a6-100118a7
 * thunk to: FUN_100118b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_100118b0(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *extraout_ECX;
  undefined1 *puVar4;
  undefined1 *extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    puVar2 = extraout_ECX;
    puVar4 = extraout_EDX;
    puVar3 = unaff_retaddr;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b64 = (undefined1 *)(uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10014b58 = DAT_10014b64;
      unaff_retaddr = puVar3;
      DAT_10014b90 = unaff_EDI;
      if (DAT_10014b60 != 0) {
        do {
          puVar4 = puVar4 + -(int)puVar2;
          DAT_10014b58 = DAT_10014b64;
          if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar2 = (undefined1 *)(*_DAT_10015120)();
            return puVar2;
          }
          while( true ) {
            puVar2 = DAT_10014b58;
            if (puVar4 < DAT_10014b58) {
              puVar2 = puVar4;
            }
            DAT_10014b58 = DAT_10014b58 + -(int)puVar2;
            if (DAT_10014b58 == (undefined1 *)0x0) break;
            puVar4 = puVar4 + -(int)puVar2;
            if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar2 = (undefined1 *)(*_DAT_10015120)();
              return puVar2;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
        } while (DAT_10014b60 != 0);
        unaff_retaddr = DAT_10014b64;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      uVar1 = *unaff_EDI;
      if (uVar1 < 0xfffd) break;
      puVar3 = unaff_retaddr;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000e7b0(puVar2,puVar4);
          return puVar2;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar3 = 0;
        }
        return puVar3;
      }
    }
  } while( true );
}


