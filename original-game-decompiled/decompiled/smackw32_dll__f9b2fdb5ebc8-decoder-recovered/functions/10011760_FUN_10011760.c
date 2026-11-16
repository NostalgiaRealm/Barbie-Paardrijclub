
/* ==== FUN_10011760 @ 10011760 ==== 
 * signature: undefined1 * __stdcall FUN_10011760(void)
 * body: 10011760-100117c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10011760(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar4;
  ushort *unaff_EDI;
  undefined8 uVar5;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar5 = CONCAT44(extraout_EDX,unaff_retaddr);
    uVar2 = extraout_ECX_00;
    DAT_10014b90 = unaff_EDI;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar5;
      DAT_10014b50 = (uint)DAT_10014b90[1];
      DAT_10014b58 = (uint)DAT_10014b90[2];
      _DAT_10014b5c = (uint)DAT_10014b90[3];
      _DAT_10014b74 = (uint)DAT_10014b90[4];
      _DAT_10014b78 = (uint)DAT_10014b90[5];
      DAT_10014b60 = (uint)DAT_10014b90[8];
      puVar4 = *(undefined4 **)(DAT_10014b90 + 6);
      DAT_10014b90 = DAT_10014b90 + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar3 = (undefined1 *)(*_DAT_10015120)();
            return puVar3;
          }
          while( true ) {
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar5 = (*DAT_10015100)();
            *puVar4 = (int)uVar5;
            puVar4 = (undefined4 *)((int)puVar4 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar3 = (undefined1 *)(*_DAT_10015120)();
              return puVar3;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b78);
        }
        uVar2 = extraout_ECX;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      unaff_retaddr = (undefined1 *)uVar5;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(uVar2,(int)((ulonglong)uVar5 >> 0x20));
          return puVar3;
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


