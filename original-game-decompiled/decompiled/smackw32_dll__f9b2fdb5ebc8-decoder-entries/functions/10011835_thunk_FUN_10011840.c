
/* ==== thunk_FUN_10011840 @ 10011835 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011840(uint param_1, uint param_2)
 * body: 10011835-10011836
 * thunk to: FUN_10011840
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011840(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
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
      } while (DAT_10014b60 == 0);
    }
    DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - param_1;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined1 *)(*_DAT_10015120)();
      return puVar3;
    }
    while( true ) {
      param_1 = DAT_10014b58;
      if (param_2 < DAT_10014b58) {
        param_1 = param_2;
      }
      DAT_10014b58 = DAT_10014b58 - param_1;
      if (DAT_10014b58 == 0) break;
      param_2 = param_2 - param_1;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
    }
  } while( true );
}


