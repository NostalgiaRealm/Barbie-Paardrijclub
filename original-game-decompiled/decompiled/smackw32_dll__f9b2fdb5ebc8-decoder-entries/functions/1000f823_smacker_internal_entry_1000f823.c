
/* ==== smacker_internal_entry_1000f823 @ 1000f823 ==== 
 * signature: undefined smacker_internal_entry_1000f823(void)
 * body: 1000f823-1000f830
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 __fastcall smacker_internal_entry_1000f823(undefined1 *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint in_EAX;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 uVar8;
  int extraout_EDX;
  uint uVar9;
  uint extraout_EDX_00;
  uint uVar10;
  undefined1 *unaff_EBX;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *unaff_EDI;
  undefined8 uVar14;
  undefined1 *unaff_retaddr;
  
  do {
    *unaff_EBX = 1;
    unaff_EBX = unaff_EBX + 1;
  } while (unaff_EBX != param_1);
  DAT_10014cf0 = ((int)param_1 - _DAT_10014cf8) * 0x10;
  uVar1 = *(undefined2 *)((int)&DAT_10015170 + (in_EAX >> 8 & 0xff) * 2);
  puVar4 = (undefined1 *)CONCAT22(uVar1,uVar1);
  do {
    while( true ) {
      uVar9 = DAT_10014b58;
      if (DAT_10014b54 < DAT_10014b58) {
        uVar9 = DAT_10014b54;
      }
      iVar11 = DAT_10014b50 + uVar9 * -8;
      iVar7 = uVar9 * 2;
      for (iVar6 = iVar7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *unaff_EDI = puVar4;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar12 = (undefined4 *)((int)unaff_EDI + iVar11);
      for (iVar6 = iVar7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = puVar4;
        puVar12 = puVar12 + 1;
      }
      puVar12 = (undefined4 *)((int)puVar12 + iVar11);
      for (iVar6 = iVar7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = puVar4;
        puVar12 = puVar12 + 1;
      }
      puVar12 = (undefined4 *)((int)puVar12 + iVar11);
      for (iVar6 = iVar7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = puVar4;
        puVar12 = puVar12 + 1;
      }
      puVar12 = (undefined4 *)((int)puVar12 + iVar11);
      for (iVar6 = iVar7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = puVar4;
        puVar12 = puVar12 + 1;
      }
      puVar12 = (undefined4 *)((int)puVar12 + iVar11);
      for (iVar6 = iVar7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = puVar4;
        puVar12 = puVar12 + 1;
      }
      puVar12 = (undefined4 *)((int)puVar12 + iVar11);
      for (iVar6 = iVar7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = puVar4;
        puVar12 = puVar12 + 1;
      }
      puVar12 = (undefined4 *)((int)puVar12 + iVar11);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar12 = puVar4;
        puVar12 = puVar12 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar12 - _DAT_10014b74);
      uVar9 = uVar9 & 0x7fffffff;
      DAT_10014b58 = DAT_10014b58 - uVar9;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 - uVar9;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar14 = (*_DAT_10015120)();
        return uVar14;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        puVar4 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar4 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar4);
      }
      uVar8 = 0;
      do {
        puVar3 = DAT_10014b90;
        uVar2 = *DAT_10014b90;
        if (uVar2 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar8 = extraout_ECX;
          uVar9 = extraout_EDX_00;
        }
        else if (uVar2 != 0xfffe) {
          if (uVar2 != 0xffff) {
            puVar12 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar13 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar10 = (uint)DAT_10014b90[5]; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar13 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar13 = puVar13 + 1;
              }
              puVar13 = (undefined4 *)((int)puVar13 + _DAT_10014b70);
            }
            for (uVar10 = (uint)puVar3[6]; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            (*DAT_10014b8c)(uVar9,uVar8);
            puVar13 = puVar13 + -0x4000;
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar13 = (undefined4 *)((int)puVar13 + _DAT_10014b70);
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar13 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar13 = puVar13 + 1;
              }
              puVar13 = (undefined4 *)((int)puVar13 + _DAT_10014b70);
            }
            DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar9,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar3[1];
        DAT_10014b58 = (uint)puVar3[2];
        _DAT_10014b5c = (uint)puVar3[3];
        _DAT_10014b74 = (uint)puVar3[4];
        _DAT_10014b78 = (uint)puVar3[5];
        DAT_10014b60 = (uint)puVar3[8];
        unaff_EDI = *(undefined4 **)(puVar3 + 6);
        DAT_10014b90 = puVar3 + 9;
        puVar4 = unaff_retaddr;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b54 = DAT_10014b54 - uVar9;
    DAT_10014b58 = DAT_10014b64;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar14 = (*_DAT_10015120)();
      return uVar14;
    }
  } while( true );
}


