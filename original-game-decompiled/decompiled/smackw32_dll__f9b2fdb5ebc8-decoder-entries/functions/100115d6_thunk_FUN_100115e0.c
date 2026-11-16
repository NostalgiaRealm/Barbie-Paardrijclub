
/* ==== thunk_FUN_100115e0 @ 100115d6 ==== 
 * signature: undefined1 * __stdcall thunk_FUN_100115e0(void)
 * body: 100115d6-100115d7
 * thunk to: FUN_100115e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_100115e0(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  byte extraout_CH;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar5;
  ushort *unaff_EDI;
  undefined8 uVar6;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar6 = CONCAT44(extraout_EDX,unaff_retaddr);
    uVar3 = extraout_ECX_00;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar6;
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar5 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar4 = (undefined1 *)(*_DAT_10015120)();
            return puVar4;
          }
          while( true ) {
            uVar2 = (*DAT_10015110)();
            uVar3 = (*(code *)(&PTR_FUN_10014d00)[uVar2 & 0xff])();
            *puVar5 = uVar3;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            *puVar5 = unaff_EBX;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            uVar6 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
            *puVar5 = (int)uVar6;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            *puVar5 = unaff_EBX;
            puVar5 = (undefined4 *)((int)puVar5 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar4 = (undefined1 *)(*_DAT_10015120)();
              return puVar4;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar5 = (undefined4 *)((int)puVar5 + _DAT_10014b78);
        }
        uVar3 = extraout_ECX;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      unaff_retaddr = (undefined1 *)uVar6;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar4 = (undefined1 *)FUN_1000e7b0(uVar3,(int)((ulonglong)uVar6 >> 0x20));
          return puVar4;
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


