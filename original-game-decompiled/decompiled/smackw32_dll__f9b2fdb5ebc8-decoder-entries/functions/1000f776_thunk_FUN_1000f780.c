
/* ==== thunk_FUN_1000f780 @ 1000f776 ==== 
 * signature: undefined thunk_FUN_1000f780(void)
 * body: 1000f776-1000f777
 * thunk to: FUN_1000f780
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 thunk_FUN_1000f780(void)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 uVar8;
  undefined4 extraout_EDX_00;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ushort *unaff_EDI;
  undefined8 uVar12;
  undefined1 *unaff_retaddr;
  undefined1 *puVar13;
  
  do {
    (*DAT_10014b8c)();
    uVar7 = extraout_ECX;
    uVar8 = extraout_EDX_00;
    puVar13 = unaff_retaddr;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar11 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      unaff_retaddr = puVar13;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar12 = (*_DAT_10015120)();
            return uVar12;
          }
          while( true ) {
            uVar4 = (*DAT_10015100)();
            uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
            *puVar11 = uVar8;
            puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50);
            *puVar11 = uVar8;
            uVar7 = DAT_10014b50;
            uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
            *(undefined4 *)((int)puVar11 + (4 - DAT_10014b50)) = uVar8;
            iVar2 = DAT_10014b50 - uVar7;
            *(undefined4 *)((int)puVar11 + iVar2 + 4) = uVar8;
            puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50 + iVar2);
            uVar4 = (*DAT_10015100)();
            uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
            *puVar11 = uVar8;
            puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50);
            *puVar11 = uVar8;
            uVar7 = DAT_10014b50;
            uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
            *(undefined4 *)((int)puVar11 + (4 - DAT_10014b50)) = uVar8;
            iVar2 = DAT_10014b50 - uVar7;
            *(undefined4 *)((int)puVar11 + iVar2 + 4) = uVar8;
            puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50 + iVar2);
            uVar4 = (*DAT_10015100)();
            uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
            *puVar11 = uVar8;
            puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50);
            *puVar11 = uVar8;
            uVar7 = DAT_10014b50;
            uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
            *(undefined4 *)((int)puVar11 + (4 - DAT_10014b50)) = uVar8;
            iVar2 = DAT_10014b50 - uVar7;
            *(undefined4 *)((int)puVar11 + iVar2 + 4) = uVar8;
            puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50 + iVar2);
            uVar12 = (*DAT_10015100)();
            uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
            uVar7 = (uint)uVar12;
            uVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar7 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar7 & 0xff) * 2));
            unaff_retaddr = (undefined1 *)(uVar7 >> 0x18);
            *puVar11 = uVar9;
            puVar11 = (undefined4 *)((int)puVar11 + DAT_10014b50);
            uVar7 = uVar7 >> 0x10 & 0xff;
            *puVar11 = uVar9;
            uVar4 = DAT_10014b50;
            uVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (int)unaff_retaddr * 2),
                             *(undefined2 *)((int)&DAT_10015170 + uVar7 * 2));
            *(undefined4 *)((int)puVar11 + (4 - DAT_10014b50)) = uVar9;
            iVar2 = DAT_10014b50 - uVar4;
            *(undefined4 *)((int)puVar11 + iVar2 + 4) = uVar9;
            puVar11 = (undefined4 *)((int)puVar11 + (iVar2 - _DAT_10014b5c));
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
          if (DAT_10014b60 == 0) break;
          puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b78);
        }
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      puVar3 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      puVar13 = unaff_retaddr;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar11 = *(undefined4 **)(DAT_10014b90 + 1);
          puVar10 = *(undefined4 **)(DAT_10014b90 + 3);
          for (uVar4 = (uint)DAT_10014b90[5]; uVar4 != 0; uVar4 = uVar4 - 1) {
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
          for (uVar4 = (uint)puVar3[6]; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar10 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar10 = puVar10 + 1;
          }
          (*DAT_10014b8c)(uVar8,uVar7);
          puVar10 = puVar10 + -0x4000;
          for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar10 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar10 = puVar10 + 1;
          }
          puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
          for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar7 != 0; uVar7 = uVar7 - 1) {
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
          return CONCAT44(uVar8,(uint)*(ushort *)(extraout_EDX + 0x1e));
        }
FUN_10011ef0:
        puVar5 = puVar13;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar5 = 0;
        }
        return CONCAT44(puVar13,puVar5);
      }
    }
  } while( true );
}


