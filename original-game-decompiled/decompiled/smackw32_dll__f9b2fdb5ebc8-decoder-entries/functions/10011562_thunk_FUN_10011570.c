
/* ==== thunk_FUN_10011570 @ 10011562 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011570(undefined4 param_1, undefined4 param_2)
 * body: 10011562-10011563
 * thunk to: FUN_10011570
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011570(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte extraout_CH;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  undefined8 uVar7;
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
          param_1 = extraout_ECX_00;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
            return puVar5;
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
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
    while( true ) {
      uVar3 = (*DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar6 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar6 = unaff_EBX;
      puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
      uVar7 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      param_2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      *puVar6 = (int)uVar7;
      puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
      *puVar6 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar6 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
  } while( true );
}


