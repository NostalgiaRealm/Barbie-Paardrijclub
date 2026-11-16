
/* ==== thunk_FUN_10010360 @ 10010356 ==== 
 * signature: undefined thunk_FUN_10010360(void)
 * body: 10010356-10010357
 * thunk to: FUN_10010360
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 thunk_FUN_10010360(void)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte extraout_CH;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  undefined4 uVar7;
  undefined4 extraout_EDX_00;
  undefined4 unaff_EBX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ushort *unaff_EDI;
  undefined8 uVar10;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar10 = CONCAT44(extraout_EDX_00,unaff_retaddr);
    uVar4 = extraout_ECX_00;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar10;
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar9 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar10 = (*_DAT_10015120)();
            return uVar10;
          }
          while( true ) {
            uVar3 = (*DAT_10015110)();
            uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
            *puVar9 = uVar4;
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            *puVar9 = uVar4;
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            *puVar9 = unaff_EBX;
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            *puVar9 = unaff_EBX;
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            uVar10 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
            *puVar9 = (int)uVar10;
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            *puVar9 = (int)uVar10;
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            *puVar9 = unaff_EBX;
            puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
            *puVar9 = unaff_EBX;
            puVar9 = (undefined4 *)((int)puVar9 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100102dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar10 = (*_DAT_10015120)();
              return uVar10;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b78);
        }
        uVar4 = extraout_ECX;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      puVar2 = DAT_10014b90;
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      unaff_retaddr = (undefined1 *)uVar10;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
          puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
          for (uVar3 = (uint)DAT_10014b90[5]; uVar3 != 0; uVar3 = uVar3 - 1) {
            uVar6 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar6 = DAT_10014b64 * 2;
            }
            for (; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
          }
          for (uVar3 = (uint)puVar2[6]; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar8 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
          }
          (*DAT_10014b8c)(uVar7,uVar4);
          puVar8 = puVar8 + -0x4000;
          for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar8 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
          for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar3 != 0; uVar3 = uVar3 - 1) {
            uVar6 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar6 = DAT_10014b64 * 2;
            }
            for (; uVar6 != 0; uVar6 = uVar6 - 1) {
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
        puVar5 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar5 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar5);
      }
    }
  } while( true );
}


