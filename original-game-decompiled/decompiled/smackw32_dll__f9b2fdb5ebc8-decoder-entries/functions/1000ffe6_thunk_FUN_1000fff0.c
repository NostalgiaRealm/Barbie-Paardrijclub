
/* ==== thunk_FUN_1000fff0 @ 1000ffe6 ==== 
 * signature: undefined thunk_FUN_1000fff0(void)
 * body: 1000ffe6-1000ffe7
 * thunk to: FUN_1000fff0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 thunk_FUN_1000fff0(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *extraout_ECX;
  int extraout_EDX;
  undefined1 *puVar4;
  undefined1 *extraout_EDX_00;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort *unaff_EDI;
  ushort *puVar8;
  undefined8 uVar9;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    puVar3 = extraout_ECX;
    puVar4 = extraout_EDX_00;
    puVar2 = unaff_retaddr;
    while( true ) {
      puVar8 = unaff_EDI;
      DAT_10014b50 = (uint)puVar8[1];
      DAT_10014b64 = (undefined1 *)(uint)puVar8[2];
      _DAT_10014b5c = (uint)puVar8[3];
      _DAT_10014b74 = (uint)puVar8[4];
      _DAT_10014b78 = (uint)puVar8[5];
      DAT_10014b60 = (uint)puVar8[8];
      unaff_EDI = puVar8 + 9;
      DAT_10014b58 = DAT_10014b64;
      unaff_retaddr = puVar2;
      DAT_10014b90 = unaff_EDI;
      if (DAT_10014b60 != 0) {
        do {
          puVar4 = puVar4 + -(int)puVar3;
          DAT_10014b58 = DAT_10014b64;
          if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar9 = (*_DAT_10015120)();
            return uVar9;
          }
          while( true ) {
            puVar3 = DAT_10014b58;
            if (puVar4 < DAT_10014b58) {
              puVar3 = puVar4;
            }
            DAT_10014b58 = DAT_10014b58 + -(int)puVar3;
            if (DAT_10014b58 == (undefined1 *)0x0) break;
            puVar4 = puVar4 + -(int)puVar3;
            if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar9 = (*_DAT_10015120)();
              return uVar9;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
        } while (DAT_10014b60 != 0);
        unaff_retaddr = DAT_10014b64;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      uVar1 = *unaff_EDI;
      if (uVar1 < 0xfffd) break;
      puVar2 = unaff_retaddr;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar6 = *(undefined4 **)(puVar8 + 10);
          puVar7 = *(undefined4 **)(puVar8 + 0xc);
          for (uVar5 = (uint)puVar8[0xe]; uVar5 != 0; uVar5 = uVar5 - 1) {
            puVar2 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              puVar2 = (undefined1 *)((int)DAT_10014b64 * 2);
            }
            for (; puVar2 != (undefined1 *)0x0; puVar2 = puVar2 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
          }
          for (uVar5 = (uint)puVar8[0xf]; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          (*DAT_10014b8c)(puVar4,puVar3);
          puVar7 = puVar7 + -0x4000;
          for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
          for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar5 != 0; uVar5 = uVar5 - 1) {
            puVar3 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              puVar3 = (undefined1 *)((int)DAT_10014b64 * 2);
            }
            for (; puVar3 != (undefined1 *)0x0; puVar3 = puVar3 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
          }
          DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
          DAT_10014b64 = (undefined1 *)(uint)*(ushort *)(extraout_EDX + 0x16);
          DAT_10014b58 = (undefined1 *)(uint)*(ushort *)(extraout_EDX + 0x16);
          _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
          _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
          _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
          DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
          DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
          return CONCAT44(puVar4,(uint)*(ushort *)(extraout_EDX + 0x1e));
        }
FUN_10011ef0:
        puVar3 = puVar2;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar3 = 0;
        }
        return CONCAT44(puVar2,puVar3);
      }
    }
  } while( true );
}


