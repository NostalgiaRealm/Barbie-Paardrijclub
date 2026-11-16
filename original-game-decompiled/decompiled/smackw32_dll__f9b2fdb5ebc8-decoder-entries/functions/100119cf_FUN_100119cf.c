
/* ==== FUN_100119cf @ 100119cf ==== 
 * signature: undefined1 * __fastcall FUN_100119cf(undefined4 param_1, uint param_2)
 * body: 100119cf-100119f7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_100119cf(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *in_EAX;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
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
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        in_EAX = unaff_retaddr;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b54 = DAT_10014b54 - param_2;
    DAT_10014b58 = DAT_10014b64;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined1 *)(*_DAT_10015120)();
      return puVar3;
    }
    while( true ) {
      param_2 = DAT_10014b58;
      if (DAT_10014b54 < DAT_10014b58) {
        param_2 = DAT_10014b54;
      }
      iVar5 = DAT_10014b50 + param_2 * -4;
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *unaff_EDI = in_EAX;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar6 = (undefined4 *)((int)unaff_EDI + iVar5);
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = in_EAX;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined4 *)((int)puVar6 + iVar5);
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = in_EAX;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined4 *)((int)puVar6 + iVar5);
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = in_EAX;
        puVar6 = puVar6 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar6 - _DAT_10014b74);
      DAT_10014b58 = DAT_10014b58 - param_2;
      param_1 = 0;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 - param_2;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
    }
  } while( true );
}


