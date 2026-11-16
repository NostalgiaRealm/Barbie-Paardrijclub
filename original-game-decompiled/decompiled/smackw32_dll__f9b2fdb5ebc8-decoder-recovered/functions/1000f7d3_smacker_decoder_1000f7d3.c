
/* ==== smacker_decoder_1000f7d3 @ 1000f7d3 ==== 
 * signature: undefined smacker_decoder_1000f7d3(void)
 * body: 1000f550-1000f709;1000f710-1000f739;1000f740-1000f775;1000f780-1000f7e5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall smacker_decoder_1000f7d3(uint param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_EDI;
  undefined8 uVar10;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar10 = (*_DAT_10015120)();
          return uVar10;
        }
        while( true ) {
          uVar4 = (*DAT_10015100)();
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *unaff_EDI = uVar7;
          puVar9 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          *puVar9 = uVar7;
          uVar6 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar9 + (4 - DAT_10014b50)) = uVar7;
          iVar2 = DAT_10014b50 - uVar6;
          *(undefined4 *)((int)puVar9 + iVar2 + 4) = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50 + iVar2);
          uVar4 = (*DAT_10015100)();
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *puVar9 = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
          *puVar9 = uVar7;
          uVar6 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar9 + (4 - DAT_10014b50)) = uVar7;
          iVar2 = DAT_10014b50 - uVar6;
          *(undefined4 *)((int)puVar9 + iVar2 + 4) = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50 + iVar2);
          uVar4 = (*DAT_10015100)();
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *puVar9 = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
          *puVar9 = uVar7;
          uVar6 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar9 + (4 - DAT_10014b50)) = uVar7;
          iVar2 = DAT_10014b50 - uVar6;
          *(undefined4 *)((int)puVar9 + iVar2 + 4) = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50 + iVar2);
          uVar10 = (*DAT_10015100)();
          param_2 = (undefined4)((ulonglong)uVar10 >> 0x20);
          uVar4 = (uint)uVar10;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *puVar9 = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
          param_1 = uVar4 >> 0x10 & 0xff;
          *puVar9 = uVar7;
          uVar6 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + param_1 * 2));
          *(undefined4 *)((int)puVar9 + (4 - DAT_10014b50)) = uVar7;
          iVar2 = DAT_10014b50 - uVar6;
          *(undefined4 *)((int)puVar9 + iVar2 + 4) = uVar7;
          unaff_EDI = (undefined4 *)((int)puVar9 + (iVar2 - _DAT_10014b5c));
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar10 = (*_DAT_10015120)();
            return uVar10;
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
        puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar6 = (uint)DAT_10014b90[5]; uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
        }
        for (uVar6 = (uint)puVar3[6]; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar8 = puVar8 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar8 = puVar8 + -0x4000;
        for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
        for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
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
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar5 = param_3;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar5 = 0;
      }
      return CONCAT44(param_3,puVar5);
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


