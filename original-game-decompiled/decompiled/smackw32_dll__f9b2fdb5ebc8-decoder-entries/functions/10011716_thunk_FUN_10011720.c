
/* ==== thunk_FUN_10011720 @ 10011716 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011720(undefined4 param_1, undefined4 param_2)
 * body: 10011716-10011717
 * thunk to: FUN_10011720
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011720(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 *unaff_retaddr;
  
  do {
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
          puVar4 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar4;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b58 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      puVar5 = *(undefined4 **)(puVar2 + 6);
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
    while( true ) {
      DAT_10014b58 = DAT_10014b64;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar4 = (undefined1 *)(*_DAT_10015120)();
        return puVar4;
      }
      while( true ) {
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        unaff_retaddr = (undefined1 *)0x100116d0;
        uVar6 = (*DAT_10015100)();
        param_2 = (undefined4)((ulonglong)uVar6 >> 0x20);
        *puVar5 = (int)uVar6;
        puVar5 = (undefined4 *)((int)puVar5 - _DAT_10014b5c);
        DAT_10014b58 = DAT_10014b58 - 1;
        if (DAT_10014b58 == 0) break;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar4 = (undefined1 *)(*_DAT_10015120)();
          return puVar4;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b60 == 0) break;
      puVar5 = (undefined4 *)((int)puVar5 + _DAT_10014b78);
    }
  } while( true );
}


