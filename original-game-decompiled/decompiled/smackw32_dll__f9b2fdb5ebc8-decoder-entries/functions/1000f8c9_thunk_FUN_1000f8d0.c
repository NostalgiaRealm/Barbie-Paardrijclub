
/* ==== thunk_FUN_1000f8d0 @ 1000f8c9 ==== 
 * signature: undefined thunk_FUN_1000f8d0(void)
 * body: 1000f8c9-1000f8ca
 * thunk to: FUN_1000f8d0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/followup-seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/followup-seeds-evidence.json */

undefined8 __fastcall thunk_FUN_1000f8d0(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *in_EAX;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_EDI;
  undefined8 uVar11;
  undefined1 *unaff_retaddr;
  
  do {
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
          param_1 = extraout_ECX;
          param_2 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar10 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            (*DAT_10014b8c)(param_2,param_1);
            puVar10 = puVar10 + -0x4000;
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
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
        in_EAX = unaff_retaddr;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b54 = DAT_10014b54 - param_2;
    DAT_10014b58 = DAT_10014b64;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (*_DAT_10015120)();
      return uVar11;
    }
    while( true ) {
      param_2 = DAT_10014b58;
      if (DAT_10014b54 < DAT_10014b58) {
        param_2 = DAT_10014b54;
      }
      iVar8 = DAT_10014b50 + param_2 * -8;
      iVar6 = param_2 * 2;
      for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *unaff_EDI = in_EAX;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar9 = (undefined4 *)((int)unaff_EDI + iVar8);
      for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = in_EAX;
        puVar9 = puVar9 + 1;
      }
      puVar9 = (undefined4 *)((int)puVar9 + iVar8);
      for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = in_EAX;
        puVar9 = puVar9 + 1;
      }
      puVar9 = (undefined4 *)((int)puVar9 + iVar8);
      for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = in_EAX;
        puVar9 = puVar9 + 1;
      }
      puVar9 = (undefined4 *)((int)puVar9 + iVar8);
      for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = in_EAX;
        puVar9 = puVar9 + 1;
      }
      puVar9 = (undefined4 *)((int)puVar9 + iVar8);
      for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = in_EAX;
        puVar9 = puVar9 + 1;
      }
      puVar9 = (undefined4 *)((int)puVar9 + iVar8);
      for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = in_EAX;
        puVar9 = puVar9 + 1;
      }
      puVar9 = (undefined4 *)((int)puVar9 + iVar8);
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = in_EAX;
        puVar9 = puVar9 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar9 - _DAT_10014b74);
      param_2 = param_2 & 0x7fffffff;
      DAT_10014b58 = DAT_10014b58 - param_2;
      param_1 = 0;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 - param_2;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar11 = (*_DAT_10015120)();
        return uVar11;
      }
    }
  } while( true );
}


