
/* ==== FUN_100114b0 @ 100114b0 ==== 
 * signature: undefined1 * __fastcall FUN_100114b0(undefined4 param_1, int param_2)
 * body: 100114b0-10011561
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_100114b0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte extraout_CH;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined1 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined1 *puStack_4;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    puVar5 = (undefined1 *)(DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar5) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar5 = puVar5 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar5);
      puVar5 = puVar5 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar5 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar7 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar7 = unaff_EBX;
      puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
      puStack_4 = (undefined1 *)0x1001153c;
      uVar8 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      *puVar7 = (undefined1 *)uVar8;
      puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
      *puVar7 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar7 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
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
          uVar4 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)uVar8;
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar6,uVar4);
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
  } while( true );
}


