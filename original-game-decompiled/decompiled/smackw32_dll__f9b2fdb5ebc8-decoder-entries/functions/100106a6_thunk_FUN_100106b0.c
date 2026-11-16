
/* ==== thunk_FUN_100106b0 @ 100106a6 ==== 
 * signature: undefined thunk_FUN_100106b0(void)
 * body: 100106a6-100106a7
 * thunk to: FUN_100106b0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 thunk_FUN_100106b0(void)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ushort *unaff_EDI;
  undefined8 uVar11;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar7 = extraout_ECX;
    uVar5 = extraout_EDX_00;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar10 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b54 = DAT_10014b54 - uVar5;
          DAT_10014b58 = DAT_10014b64;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar11 = (*_DAT_10015120)();
            return uVar11;
          }
          while( true ) {
            uVar5 = DAT_10014b58;
            if (DAT_10014b54 < DAT_10014b58) {
              uVar5 = DAT_10014b54;
            }
            iVar8 = DAT_10014b50 + uVar5 * -4;
            for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = unaff_retaddr;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 + iVar8);
            for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = unaff_retaddr;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 + iVar8);
            for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = unaff_retaddr;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 + iVar8);
            for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = unaff_retaddr;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 + iVar8);
            for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = unaff_retaddr;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 + iVar8);
            for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = unaff_retaddr;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 + iVar8);
            for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = unaff_retaddr;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 + iVar8);
            for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = unaff_retaddr;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 - _DAT_10014b74);
            DAT_10014b58 = DAT_10014b58 - uVar5;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 - uVar5;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar11 = (*_DAT_10015120)();
              return uVar11;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b78);
        }
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
        uVar7 = 0;
      }
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar10 = *(undefined4 **)(DAT_10014b90 + 1);
          puVar9 = *(undefined4 **)(DAT_10014b90 + 3);
          for (uVar6 = (uint)DAT_10014b90[5]; uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar4 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar4 = DAT_10014b64 * 2;
            }
            for (; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
          }
          for (uVar6 = (uint)puVar2[6]; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar9 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          (*DAT_10014b8c)(uVar5,uVar7);
          puVar9 = puVar9 + -0x4000;
          for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar9 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
          for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar4 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar4 = DAT_10014b64 * 2;
            }
            for (; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
          }
          DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
          DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
          DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
          _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
          _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
          _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
          DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
          DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
          return CONCAT44(uVar5,(uint)*(ushort *)(extraout_EDX + 0x1e));
        }
FUN_10011ef0:
        puVar3 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar3 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar3);
      }
    }
  } while( true );
}


