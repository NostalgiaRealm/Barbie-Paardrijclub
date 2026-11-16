
/* ==== thunk_FUN_1000fc10 @ 1000fc06 ==== 
 * signature: undefined thunk_FUN_1000fc10(void)
 * body: 1000fc06-1000fc07
 * thunk to: FUN_1000fc10
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 thunk_FUN_1000fc10(void)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 uVar7;
  undefined4 extraout_EDX_00;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ushort *unaff_EDI;
  undefined8 uVar10;
  undefined1 *unaff_retaddr;
  undefined1 *puVar11;
  
  do {
    (*DAT_10014b8c)();
    uVar6 = extraout_ECX;
    uVar7 = extraout_EDX_00;
    puVar11 = unaff_retaddr;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar9 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      unaff_retaddr = puVar11;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar10 = (*_DAT_10015120)();
            return uVar10;
          }
          while( true ) {
            uVar3 = (*DAT_10015110)();
            DAT_10014b68 = unaff_EBP;
            _DAT_10014b6c = unaff_ESI;
            uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
            *puVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
            puVar9[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                                 *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            uVar4 = unaff_EBX >> 0x18;
            *puVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 8 & 0xff) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX & 0xff) * 2));
            puVar9[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + uVar4 * 2),
                                 *(undefined2 *)
                                  ((int)&DAT_10015170 + (unaff_EBX >> 0x10 & 0xff) * 2));
            unaff_EBP = DAT_10014b68;
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            uVar10 = (*(code *)(&PTR_FUN_10014d00)[uVar3 >> 8 & 0xff])();
            uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
            uVar3 = (uint)uVar10;
            *puVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
            puVar9[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                                 *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
            unaff_ESI = _DAT_10014b6c;
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            unaff_EBX = 0;
            *puVar9 = CONCAT22((undefined2)DAT_10015170,
                               *(undefined2 *)((int)&DAT_10015170 + uVar4 * 2));
            uVar6 = 0;
            unaff_retaddr =
                 (undefined1 *)CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
            puVar9[1] = unaff_retaddr;
            puVar9 = (undefined4 *)((int)puVar9 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fb8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar10 = (*_DAT_10015120)();
              return uVar10;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b78);
        }
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      puVar11 = unaff_retaddr;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
          puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
          for (uVar4 = (uint)DAT_10014b90[5]; uVar4 != 0; uVar4 = uVar4 - 1) {
            uVar3 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar3 = DAT_10014b64 * 2;
            }
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
          }
          for (uVar4 = (uint)puVar2[6]; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
          }
          (*DAT_10014b8c)(uVar7,uVar6,unaff_ESI,smacker_decoder_1000fc63);
          puVar8 = puVar8 + -0x4000;
          for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
          for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar4 != 0; uVar4 = uVar4 - 1) {
            uVar3 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar3 = DAT_10014b64 * 2;
            }
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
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
          return CONCAT44(uVar7,(uint)*(ushort *)(extraout_EDX + 0x1e));
        }
FUN_10011ef0:
        puVar5 = puVar11;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar5 = 0;
        }
        return CONCAT44(puVar11,puVar5);
      }
    }
  } while( true );
}


