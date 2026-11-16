
/* ==== FUN_10011a40 @ 10011a40 ==== 
 * signature: undefined1 * __stdcall FUN_10011a40(void)
 * body: 10011a40-10011aa5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10011a40(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar6;
  undefined4 *puVar7;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar5 = extraout_ECX;
    uVar3 = extraout_EDX;
    DAT_10014b90 = unaff_EDI;
    while( true ) {
      DAT_10014b50 = (uint)DAT_10014b90[1];
      DAT_10014b58 = (uint)DAT_10014b90[2];
      _DAT_10014b5c = (uint)DAT_10014b90[3];
      _DAT_10014b74 = (uint)DAT_10014b90[4];
      _DAT_10014b78 = (uint)DAT_10014b90[5];
      DAT_10014b60 = (uint)DAT_10014b90[8];
      puVar7 = *(undefined4 **)(DAT_10014b90 + 6);
      DAT_10014b90 = DAT_10014b90 + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b54 = DAT_10014b54 - uVar3;
          DAT_10014b58 = DAT_10014b64;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar2 = (undefined1 *)(*_DAT_10015120)();
            return puVar2;
          }
          while( true ) {
            uVar3 = DAT_10014b58;
            if (DAT_10014b54 < DAT_10014b58) {
              uVar3 = DAT_10014b54;
            }
            iVar6 = DAT_10014b50 + uVar3 * -4;
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 - _DAT_10014b74);
            DAT_10014b58 = DAT_10014b58 - uVar3;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 - uVar3;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar2 = (undefined1 *)(*_DAT_10015120)();
              return puVar2;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b78);
        }
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
        uVar5 = 0;
      }
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000e7b0(uVar5,uVar3);
          return puVar2;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}


