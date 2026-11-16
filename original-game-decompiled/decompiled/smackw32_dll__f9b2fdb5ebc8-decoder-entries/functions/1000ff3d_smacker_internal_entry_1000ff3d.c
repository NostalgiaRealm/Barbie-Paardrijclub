
/* ==== smacker_internal_entry_1000ff3d @ 1000ff3d ==== 
 * signature: undefined smacker_internal_entry_1000ff3d(void)
 * body: 1000ff3d-1000ff4a
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 __fastcall smacker_internal_entry_1000ff3d(undefined1 *param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *in_EAX;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 *unaff_retaddr;
  
  do {
    *in_EAX = 0;
    in_EAX = in_EAX + 1;
  } while (in_EAX != param_1);
  DAT_10014cf0 = ((int)param_1 - _DAT_10014cf8) * 0x10;
  do {
    while( true ) {
      uVar5 = DAT_10014b58;
      if (param_2 < DAT_10014b58) {
        uVar5 = param_2;
      }
      DAT_10014b58 = DAT_10014b58 - uVar5;
      if (DAT_10014b58 == 0) break;
      param_2 = param_2 - uVar5;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar9 = (*_DAT_10015120)();
        return uVar9;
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
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar5 = extraout_ECX;
          param_2 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar7 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar6 = (uint)DAT_10014b90[5]; uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar8 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            for (uVar6 = (uint)puVar2[6]; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
            (*DAT_10014b8c)(param_2,uVar5);
            puVar8 = puVar8 + -0x4000;
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar5 != 0; uVar5 = uVar5 - 1) {
              uVar6 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar6 = DAT_10014b64 * 2;
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar8 = *puVar7;
                puVar7 = puVar7 + 1;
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
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - uVar5;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (*_DAT_10015120)();
      return uVar9;
    }
  } while( true );
}


