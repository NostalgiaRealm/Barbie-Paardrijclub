
/* ==== smacker_decoder_1000fef3 @ 1000fef3 ==== 
 * signature: undefined smacker_decoder_1000fef3(void)
 * body: 1000fcd0-1000fe2d;1000fe30-1000fe59;1000fe60-1000fe95;1000fea0-1000ff05
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall smacker_decoder_1000fef3(uint param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EDI;
  undefined8 uVar8;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar8 = (*_DAT_10015120)();
          return uVar8;
        }
        while( true ) {
          uVar3 = (*DAT_10015100)();
          *unaff_EDI = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                                *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
          unaff_EDI[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                                  *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
          puVar7 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          uVar3 = (*DAT_10015100)();
          *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
          puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
          puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
          uVar3 = (*DAT_10015100)();
          *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
          puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
          puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
          uVar8 = (*DAT_10015100)();
          param_2 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar3 = (uint)uVar8;
          *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
          param_1 = uVar3 >> 0x10 & 0xff;
          puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + param_1 * 2));
          unaff_EDI = (undefined4 *)((int)puVar7 - _DAT_10014b5c);
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar8 = (*_DAT_10015120)();
            return uVar8;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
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
        for (uVar3 = (uint)DAT_10014b90[5]; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar5 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar5 = DAT_10014b64 * 2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar6 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        }
        for (uVar3 = (uint)puVar2[6]; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar6 = puVar6 + -0x4000;
        for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar5 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar5 = DAT_10014b64 * 2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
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


