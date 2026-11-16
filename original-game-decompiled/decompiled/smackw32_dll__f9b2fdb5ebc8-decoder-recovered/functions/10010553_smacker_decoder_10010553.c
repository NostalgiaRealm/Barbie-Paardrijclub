
/* ==== smacker_decoder_10010553 @ 10010553 ==== 
 * signature: undefined smacker_decoder_10010553(void)
 * body: 10010420-1001048d;10010490-100104b9;100104c0-100104f5;10010500-10010565
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall
smacker_decoder_10010553(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined8 uVar9;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100104b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar9 = (*_DAT_10015120)();
          return uVar9;
        }
        while( true ) {
          uVar3 = (*DAT_10015100)();
          *unaff_EDI = uVar3;
          puVar8 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          uVar3 = (*DAT_10015100)();
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          uVar3 = (*DAT_10015100)();
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          uVar9 = (*DAT_10015100)();
          param_2 = (undefined4)((ulonglong)uVar9 >> 0x20);
          *puVar8 = (int)uVar9;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = (int)uVar9;
          unaff_EDI = (undefined4 *)((int)puVar8 - _DAT_10014b5c);
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar9 = (*_DAT_10015120)();
            return uVar9;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      param_1 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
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
        for (uVar6 = (uint)DAT_10014b90[5]; uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar5 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar5 = DAT_10014b64 * 2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
        }
        for (uVar6 = (uint)puVar2[6]; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar7 = puVar7 + -0x4000;
        for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
        for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar5 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar5 = DAT_10014b64 * 2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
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
FUN_10011ef0:
      puVar4 = param_3;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar4 = 0;
      }
      return CONCAT44(param_3,puVar4);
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
  } while( true );
}


