
/* ==== thunk_FUN_1000f940 @ 1000f936 ==== 
 * signature: undefined thunk_FUN_1000f940(void)
 * body: 1000f936-1000f937
 * thunk to: FUN_1000f940
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 thunk_FUN_1000f940(void)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  int extraout_EDX;
  uint uVar8;
  uint extraout_EDX_00;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ushort *unaff_EDI;
  undefined8 uVar13;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar7 = extraout_ECX;
    uVar8 = extraout_EDX_00;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar12 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b54 = DAT_10014b54 - uVar8;
          DAT_10014b58 = DAT_10014b64;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar13 = (*_DAT_10015120)();
            return uVar13;
          }
          while( true ) {
            uVar8 = DAT_10014b58;
            if (DAT_10014b54 < DAT_10014b58) {
              uVar8 = DAT_10014b54;
            }
            iVar10 = DAT_10014b50 + uVar8 * -8;
            iVar6 = uVar8 * 2;
            for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = unaff_retaddr;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + iVar10);
            for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = unaff_retaddr;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + iVar10);
            for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = unaff_retaddr;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + iVar10);
            for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = unaff_retaddr;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + iVar10);
            for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = unaff_retaddr;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + iVar10);
            for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = unaff_retaddr;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + iVar10);
            for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = unaff_retaddr;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + iVar10);
            for (; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar12 = unaff_retaddr;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 - _DAT_10014b74);
            uVar8 = uVar8 & 0x7fffffff;
            DAT_10014b58 = DAT_10014b58 - uVar8;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 - uVar8;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar13 = (*_DAT_10015120)();
              return uVar13;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b78);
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
          puVar12 = *(undefined4 **)(DAT_10014b90 + 1);
          puVar11 = *(undefined4 **)(DAT_10014b90 + 3);
          for (uVar9 = (uint)DAT_10014b90[5]; uVar9 != 0; uVar9 = uVar9 - 1) {
            uVar4 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar4 = DAT_10014b64 * 2;
            }
            for (; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
          }
          for (uVar9 = (uint)puVar2[6]; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar11 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar11 = puVar11 + 1;
          }
          (*DAT_10014b8c)(uVar8,uVar7);
          puVar11 = puVar11 + -0x4000;
          for (uVar9 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar11 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar11 = puVar11 + 1;
          }
          puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
          for (uVar9 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar9 != 0; uVar9 = uVar9 - 1) {
            uVar4 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar4 = DAT_10014b64 * 2;
            }
            for (; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
          }
          DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
          DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
          DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
          _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
          _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
          _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
          DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
          DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
          return CONCAT44(uVar8,(uint)*(ushort *)(extraout_EDX + 0x1e));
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


