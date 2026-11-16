
/* ==== thunk_FUN_100102f0 @ 100102e2 ==== 
 * signature: undefined thunk_FUN_100102f0(void)
 * body: 100102e2-100102e3
 * thunk to: FUN_100102f0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 __fastcall thunk_FUN_100102f0(undefined4 param_1,undefined4 param_2)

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
  undefined4 extraout_EDX_00;
  undefined4 unaff_EBX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined8 uVar9;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        puVar5 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar5 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar5);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          param_1 = extraout_ECX_00;
          param_2 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar8 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar7 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar3 = (uint)DAT_10014b90[5]; uVar3 != 0; uVar3 = uVar3 - 1) {
              uVar6 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar6 = DAT_10014b64 * 2;
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar7 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar7 = puVar7 + 1;
              }
              puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
            }
            for (uVar3 = (uint)puVar2[6]; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar7 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar7 = puVar7 + 1;
            }
            (*DAT_10014b8c)(param_2,param_1);
            puVar7 = puVar7 + -0x4000;
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar7 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar3 != 0; uVar3 = uVar3 - 1) {
              uVar6 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar6 = DAT_10014b64 * 2;
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar7 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar7 = puVar7 + 1;
              }
              puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
            }
            DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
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
                    /* WARNING: Could not recover jumptable at 0x10010314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (*_DAT_10015120)();
      return uVar9;
    }
    while( true ) {
      uVar3 = (*DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar8 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar8 = uVar4;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      *puVar8 = unaff_EBX;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      *puVar8 = unaff_EBX;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      uVar9 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      param_2 = (undefined4)((ulonglong)uVar9 >> 0x20);
      *puVar8 = (int)uVar9;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      *puVar8 = (int)uVar9;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      *puVar8 = unaff_EBX;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      *puVar8 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar8 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100102dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar9 = (*_DAT_10015120)();
        return uVar9;
      }
    }
  } while( true );
}


