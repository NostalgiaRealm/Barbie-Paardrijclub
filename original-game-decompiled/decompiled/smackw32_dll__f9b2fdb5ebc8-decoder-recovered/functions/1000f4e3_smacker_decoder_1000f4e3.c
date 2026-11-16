
/* ==== smacker_decoder_1000f4e3 @ 1000f4e3 ==== 
 * signature: undefined smacker_decoder_1000f4e3(void)
 * body: 1000f4e3-1000f4f5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall
smacker_decoder_1000f4e3(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar8;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_EDI;
  undefined8 uVar11;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar11 = (*_DAT_10015120)();
          return uVar11;
        }
        while( true ) {
          uVar4 = (*DAT_10015110)();
          DAT_10014b68 = unaff_EBP;
          _DAT_10014b6c = unaff_ESI;
          uVar5 = (*(code *)(&PTR_FUN_10014d00)[uVar4 & 0xff])();
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar5 & 0xff) * 2));
          *unaff_EDI = uVar6;
          puVar10 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          *puVar10 = uVar6;
          uVar8 = DAT_10014b50;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar10 + (4 - DAT_10014b50)) = uVar6;
          iVar2 = DAT_10014b50 - uVar8;
          *(undefined4 *)((int)puVar10 + iVar2 + 4) = uVar6;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50 + iVar2);
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX & 0xff) * 2));
          *puVar10 = uVar6;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50);
          *puVar10 = uVar6;
          uVar8 = DAT_10014b50;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar10 + (4 - DAT_10014b50)) = uVar6;
          iVar2 = DAT_10014b50 - uVar8;
          *(undefined4 *)((int)puVar10 + iVar2 + 4) = uVar6;
          unaff_EBP = DAT_10014b68;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50 + iVar2);
          uVar11 = (*(code *)(&PTR_FUN_10014d00)[uVar4 >> 8 & 0xff])();
          param_2 = (undefined4)((ulonglong)uVar11 >> 0x20);
          uVar4 = (uint)uVar11;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *puVar10 = uVar6;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50);
          *puVar10 = uVar6;
          uVar8 = DAT_10014b50;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar10 + (4 - DAT_10014b50)) = uVar6;
          iVar2 = DAT_10014b50 - uVar8;
          *(undefined4 *)((int)puVar10 + iVar2 + 4) = uVar6;
          unaff_ESI = _DAT_10014b6c;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50 + iVar2);
          uVar6 = CONCAT22((undefined2)DAT_10015170,
                           *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 0x18) * 2));
          unaff_EBX = 0;
          *puVar10 = uVar6;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50);
          param_1 = 0;
          *puVar10 = uVar6;
          uVar8 = DAT_10014b50;
          uVar6 = CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
          *(undefined4 *)((int)puVar10 + (4 - DAT_10014b50)) = uVar6;
          iVar2 = DAT_10014b50 - uVar8;
          *(undefined4 *)((int)puVar10 + iVar2 + 4) = uVar6;
          unaff_EDI = (undefined4 *)((int)puVar10 + (iVar2 - _DAT_10014b5c));
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f41a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar11 = (*_DAT_10015120)();
            return uVar11;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
    puVar3 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar10 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar9 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar8 = (uint)DAT_10014b90[5]; uVar8 != 0; uVar8 = uVar8 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar9 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
        }
        for (uVar8 = (uint)puVar3[6]; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1,unaff_ESI,smacker_decoder_1000f4e3);
        puVar9 = puVar9 + -0x4000;
        for (uVar8 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
        for (uVar8 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar8 != 0; uVar8 = uVar8 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar9 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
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
      puVar7 = param_3;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar7 = 0;
      }
      return CONCAT44(param_3,puVar7);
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
  } while( true );
}


