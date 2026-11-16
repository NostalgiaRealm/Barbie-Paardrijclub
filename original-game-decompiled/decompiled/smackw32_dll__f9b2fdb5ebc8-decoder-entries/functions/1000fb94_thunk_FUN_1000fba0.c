
/* ==== thunk_FUN_1000fba0 @ 1000fb94 ==== 
 * signature: undefined thunk_FUN_1000fba0(void)
 * body: 1000fb94-1000fb95
 * thunk to: FUN_1000fba0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 __fastcall thunk_FUN_1000fba0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EDI;
  undefined8 uVar8;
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
          param_1 = extraout_ECX;
          param_2 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar7 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar6 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar4 = (uint)DAT_10014b90[5]; uVar4 != 0; uVar4 = uVar4 - 1) {
              uVar3 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar3 = DAT_10014b64 * 2;
              }
              for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar6 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar6 = puVar6 + 1;
              }
              puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
            }
            for (uVar4 = (uint)puVar2[6]; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar6 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar6 = puVar6 + 1;
            }
            (*DAT_10014b8c)(param_2,param_1,unaff_ESI,smacker_decoder_1000fc63);
            puVar6 = puVar6 + -0x4000;
            for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar6 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar6 = puVar6 + 1;
            }
            puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
            for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar4 != 0; uVar4 = uVar4 - 1) {
              uVar3 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar3 = DAT_10014b64 * 2;
              }
              for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar6 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar6 = puVar6 + 1;
              }
              puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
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
                    /* WARNING: Could not recover jumptable at 0x1000fbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (*_DAT_10015120)();
      return uVar8;
    }
    while( true ) {
      uVar3 = (*DAT_10015110)();
      DAT_10014b68 = unaff_EBP;
      _DAT_10014b6c = unaff_ESI;
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      unaff_EDI[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      puVar7 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      uVar4 = unaff_EBX >> 0x18;
      *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 8 & 0xff) * 2),
                         *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX & 0xff) * 2));
      puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + uVar4 * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 0x10 & 0xff) * 2));
      unaff_EBP = DAT_10014b68;
      puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
      uVar8 = (*(code *)(&PTR_FUN_10014d00)[uVar3 >> 8 & 0xff])();
      param_2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar3 = (uint)uVar8;
      *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                         *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
      puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
      unaff_ESI = _DAT_10014b6c;
      puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
      unaff_EBX = 0;
      *puVar7 = CONCAT22((undefined2)DAT_10015170,*(undefined2 *)((int)&DAT_10015170 + uVar4 * 2));
      param_1 = 0;
      puVar7[1] = CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
      unaff_EDI = (undefined4 *)((int)puVar7 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fb8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (*_DAT_10015120)();
        return uVar8;
      }
    }
  } while( true );
}


