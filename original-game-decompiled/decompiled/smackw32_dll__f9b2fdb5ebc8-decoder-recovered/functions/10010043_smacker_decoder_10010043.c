
/* ==== smacker_decoder_10010043 @ 10010043 ==== 
 * signature: undefined smacker_decoder_10010043(void)
 * body: 1000ff54-1000ff74;1000ff80-1000ffa1;1000ffb0-1000ffe5;1000fff0-10010055
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall smacker_decoder_10010043(undefined1 *param_1,undefined1 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  undefined1 *extraout_ECX;
  int extraout_EDX;
  undefined1 *extraout_EDX_00;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 *unaff_retaddr;
  
  do {
    puVar2 = DAT_10014b90;
    puVar3 = unaff_retaddr;
    if (DAT_10014b60 != 0) {
      do {
        DAT_10014b58 = DAT_10014b64;
        param_2 = param_2 + -(int)param_1;
        if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar7 = (*_DAT_10015120)();
          return uVar7;
        }
        while( true ) {
          param_1 = DAT_10014b58;
          if (param_2 < DAT_10014b58) {
            param_1 = param_2;
          }
          DAT_10014b58 = DAT_10014b58 + -(int)param_1;
          if (DAT_10014b58 == (undefined1 *)0x0) break;
          param_2 = param_2 + -(int)param_1;
          if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar7 = (*_DAT_10015120)();
            return uVar7;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
      } while (DAT_10014b60 != 0);
      puVar3 = DAT_10014b64;
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
    uVar1 = *DAT_10014b90;
    unaff_retaddr = puVar3;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar5 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar6 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar4 = (uint)DAT_10014b90[5]; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar3 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            puVar3 = (undefined1 *)((int)DAT_10014b64 * 2);
          }
          for (; puVar3 != (undefined1 *)0x0; puVar3 = puVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        }
        for (uVar4 = (uint)puVar2[6]; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar6 = puVar6 + -0x4000;
        for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar3 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            puVar3 = (undefined1 *)((int)DAT_10014b64 * 2);
          }
          for (; puVar3 != (undefined1 *)0x0; puVar3 = puVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (undefined1 *)(uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (undefined1 *)(uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar3 = unaff_retaddr;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar3 = 0;
      }
      return CONCAT44(unaff_retaddr,puVar3);
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (undefined1 *)(uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}


