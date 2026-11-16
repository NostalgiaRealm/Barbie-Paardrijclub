
/* ==== thunk_FUN_10011920 @ 10011916 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011920(undefined4 param_1, int param_2)
 * body: 10011916-10011917
 * thunk to: FUN_10011920
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011920(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  uint extraout_EDX;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *unaff_EDI;
  undefined4 *puVar10;
  undefined1 *unaff_retaddr;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar8 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  uVar3 = (undefined2)CONCAT31((int3)((uint)in_EAX >> 8),(char)((uint)in_EAX >> 8));
  puVar5 = (undefined1 *)CONCAT22(uVar3,uVar3);
  do {
    while( true ) {
      uVar4 = DAT_10014b58;
      if (DAT_10014b54 < DAT_10014b58) {
        uVar4 = DAT_10014b54;
      }
      iVar9 = DAT_10014b50 + uVar4 * -4;
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *unaff_EDI = puVar5;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar10 = (undefined4 *)((int)unaff_EDI + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10014b74);
      DAT_10014b58 = DAT_10014b58 - uVar4;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 - uVar4;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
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
      uVar7 = 0;
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar7 = extraout_ECX;
          uVar4 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar7,uVar4);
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
        puVar5 = unaff_retaddr;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b54 = DAT_10014b54 - uVar4;
    DAT_10014b58 = DAT_10014b64;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
  } while( true );
}


