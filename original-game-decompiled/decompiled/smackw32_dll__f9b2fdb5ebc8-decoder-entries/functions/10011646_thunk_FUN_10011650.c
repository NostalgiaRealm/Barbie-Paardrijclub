
/* ==== thunk_FUN_10011650 @ 10011646 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011650(undefined4 param_1, int param_2)
 * body: 10011646-10011647
 * thunk to: FUN_10011650
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011650(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined1 *puVar7;
  undefined4 *unaff_EDI;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 *puStack_4;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar7 = 1;
        puVar7 = puVar7 + 1;
      } while (puVar7 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*DAT_10015100)();
      *unaff_EDI = uVar3;
      puVar8 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar8 = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar8 = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      puStack_4 = (undefined1 *)0x100116d0;
      uVar9 = (*DAT_10015100)();
      uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
      *puVar8 = (undefined1 *)uVar9;
      unaff_EDI = (undefined4 *)((int)puVar8 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar6 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          puStack_4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puStack_4 = 0;
        }
        return puStack_4;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar6 = extraout_ECX_00;
          uVar3 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)uVar9;
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar6,uVar3);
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
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
  } while( true );
}


