
/* ==== smacker_internal_entry_100105a3 @ 100105a3 ==== 
 * signature: undefined smacker_internal_entry_100105a3(void)
 * body: 100105a3-100105b0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 __fastcall smacker_internal_entry_100105a3(undefined1 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 in_EAX;
  undefined2 uVar4;
  undefined1 *puVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  undefined4 uVar8;
  int extraout_EDX;
  uint extraout_EDX_00;
  undefined1 *unaff_EBX;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_EDI;
  undefined8 uVar12;
  undefined1 *unaff_retaddr;
  
  do {
    *unaff_EBX = 1;
    unaff_EBX = unaff_EBX + 1;
  } while (unaff_EBX != param_1);
  DAT_10014cf0 = ((int)param_1 - _DAT_10014cf8) * 0x10;
  uVar4 = (undefined2)CONCAT31((int3)((uint)in_EAX >> 8),(char)((uint)in_EAX >> 8));
  puVar3 = (undefined1 *)CONCAT22(uVar4,uVar4);
  do {
    while( true ) {
      uVar6 = DAT_10014b58;
      if (DAT_10014b54 < DAT_10014b58) {
        uVar6 = DAT_10014b54;
      }
      iVar9 = DAT_10014b50 + uVar6 * -4;
      for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        *unaff_EDI = puVar3;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar10 = (undefined4 *)((int)unaff_EDI + iVar9);
      for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = puVar3;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = puVar3;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = puVar3;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = puVar3;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = puVar3;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = puVar3;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = puVar3;
        puVar10 = puVar10 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10014b74);
      DAT_10014b58 = DAT_10014b58 - uVar6;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 - uVar6;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar12 = (*_DAT_10015120)();
        return uVar12;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        puVar3 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar3 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar3);
      }
      uVar8 = 0;
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar8 = extraout_ECX;
          uVar6 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar10 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar11 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar11 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar11 = puVar11 + 1;
            }
            (*DAT_10014b8c)(uVar6,uVar8);
            puVar11 = puVar11 + -0x4000;
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar11 = *puVar10;
                puVar10 = puVar10 + 1;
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
            return CONCAT44(uVar6,(uint)*(ushort *)(extraout_EDX + 0x1e));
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
        puVar3 = unaff_retaddr;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b54 = DAT_10014b54 - uVar6;
    DAT_10014b58 = DAT_10014b64;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar12 = (*_DAT_10015120)();
      return uVar12;
    }
  } while( true );
}


