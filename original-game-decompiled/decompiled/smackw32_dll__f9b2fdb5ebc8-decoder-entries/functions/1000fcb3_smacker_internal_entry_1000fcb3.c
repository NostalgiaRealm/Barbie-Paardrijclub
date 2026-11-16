
/* ==== smacker_internal_entry_1000fcb3 @ 1000fcb3 ==== 
 * signature: undefined smacker_internal_entry_1000fcb3(void)
 * body: 1000fcb3-1000fcc0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 __fastcall smacker_internal_entry_1000fcb3(undefined1 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *unaff_EBX;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 *puStack_4;
  
  do {
    *unaff_EBX = 1;
    unaff_EBX = unaff_EBX + 1;
  } while (unaff_EBX != param_1);
  DAT_10014cf0 = ((int)param_1 - _DAT_10014cf8) * 0x10;
  do {
    while( true ) {
      uVar3 = (*DAT_10015100)();
      *unaff_EDI = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
      unaff_EDI[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
      puVar9 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                         *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
      puVar9[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
      puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                         *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
      puVar9[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
      puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
      puStack_4 = (undefined1 *)0x1000fdc9;
      uVar10 = (*DAT_10015100)();
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar7 = (uint)uVar10;
      *puVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar7 >> 8 & 0xff) * 2),
                         *(undefined2 *)((int)&DAT_10015170 + (uVar7 & 0xff) * 2));
      uVar3 = uVar7 >> 0x10 & 0xff;
      puVar9[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (int)(uVar7 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + uVar3 * 2));
      unaff_EDI = (undefined4 *)((int)puVar9 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*_DAT_10015120)();
        return uVar10;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        puVar4 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar4 = 0;
        }
        return CONCAT44(puStack_4,puVar4);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar3 = extraout_ECX;
          uVar6 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)(uVar7 >> 0x18);
          if (uVar1 != 0xffff) {
            puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            (*DAT_10014b8c)(uVar6,uVar3);
            puVar8 = puVar8 + -0x4000;
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar3 != 0; uVar3 = uVar3 - 1) {
              uVar7 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar7 = DAT_10014b64 * 2;
              }
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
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
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (*_DAT_10015120)();
      return uVar10;
    }
  } while( true );
}


