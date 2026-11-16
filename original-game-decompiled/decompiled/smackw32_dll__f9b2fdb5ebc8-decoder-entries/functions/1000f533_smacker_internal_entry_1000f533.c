
/* ==== smacker_internal_entry_1000f533 @ 1000f533 ==== 
 * signature: undefined smacker_internal_entry_1000f533(void)
 * body: 1000f533-1000f540
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 __fastcall smacker_internal_entry_1000f533(undefined1 *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *unaff_EBX;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *unaff_EDI;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined1 *puStack_4;
  
  do {
    *unaff_EBX = 1;
    unaff_EBX = unaff_EBX + 1;
  } while (unaff_EBX != param_1);
  DAT_10014cf0 = ((int)param_1 - _DAT_10014cf8) * 0x10;
  do {
    while( true ) {
      uVar4 = (*DAT_10015100)();
      uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *unaff_EDI = uVar7;
      puVar11 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar11 = uVar7;
      uVar8 = DAT_10014b50;
      uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar11 + (4 - DAT_10014b50)) = uVar7;
      iVar2 = DAT_10014b50 - uVar8;
      *(undefined4 *)((int)puVar11 + iVar2 + 4) = uVar7;
      puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50 + iVar2);
      uVar4 = (*DAT_10015100)();
      uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar11 = uVar7;
      puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50);
      *puVar11 = uVar7;
      uVar8 = DAT_10014b50;
      uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar11 + (4 - DAT_10014b50)) = uVar7;
      iVar2 = DAT_10014b50 - uVar8;
      *(undefined4 *)((int)puVar11 + iVar2 + 4) = uVar7;
      puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50 + iVar2);
      uVar4 = (*DAT_10015100)();
      uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar11 = uVar7;
      puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50);
      *puVar11 = uVar7;
      uVar8 = DAT_10014b50;
      uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar11 + (4 - DAT_10014b50)) = uVar7;
      iVar2 = DAT_10014b50 - uVar8;
      *(undefined4 *)((int)puVar11 + iVar2 + 4) = uVar7;
      puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50 + iVar2);
      puStack_4 = (undefined1 *)0x1000f68e;
      uVar12 = (*DAT_10015100)();
      uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar6 = (uint)uVar12;
      uVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar6 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar6 & 0xff) * 2));
      *puVar11 = uVar9;
      puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50);
      uVar4 = uVar6 >> 0x10 & 0xff;
      *puVar11 = uVar9;
      uVar8 = DAT_10014b50;
      uVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (int)(uVar6 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + uVar4 * 2));
      *(undefined4 *)((int)puVar11 + (4 - DAT_10014b50)) = uVar9;
      iVar2 = DAT_10014b50 - uVar8;
      *(undefined4 *)((int)puVar11 + iVar2 + 4) = uVar9;
      unaff_EDI = (undefined4 *)((int)puVar11 + (iVar2 - _DAT_10014b5c));
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar12 = (*_DAT_10015120)();
        return uVar12;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        puVar5 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar5 = 0;
        }
        return CONCAT44(puStack_4,puVar5);
      }
      do {
        puVar3 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar4 = extraout_ECX;
          uVar7 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)(uVar6 >> 0x18);
          if (uVar1 != 0xffff) {
            puVar11 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar10 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar8 = (uint)DAT_10014b90[5]; uVar8 != 0; uVar8 = uVar8 - 1) {
              uVar6 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar6 = DAT_10014b64 * 2;
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar10 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar10 = puVar10 + 1;
              }
              puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
            }
            for (uVar8 = (uint)puVar3[6]; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar10 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar10 = puVar10 + 1;
            }
            (*DAT_10014b8c)(uVar7,uVar4);
            puVar10 = puVar10 + -0x4000;
            for (uVar8 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar10 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
            for (uVar8 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar8 != 0; uVar8 = uVar8 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar10 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar10 = puVar10 + 1;
              }
              puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
            }
            DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar7,(uint)*(ushort *)(extraout_EDX + 0x1e));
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
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar12 = (*_DAT_10015120)();
      return uVar12;
    }
  } while( true );
}


