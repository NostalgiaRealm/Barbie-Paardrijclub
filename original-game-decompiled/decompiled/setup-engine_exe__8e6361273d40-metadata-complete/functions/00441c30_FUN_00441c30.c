
/* ==== FUN_00441c30 @ 00441c30 ==== 
 * signature: undefined __register FUN_00441c30(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00441c30-00441e62
 */

void FUN_00441c30(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  char cVar8;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  char *local_24;
  char local_1d;
  int local_1c;
  int local_18;
  int *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_24 = (char *)0x0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x441c63;
  local_c = param_2;
  local_8 = param_1;
  piVar1 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
  if ((piVar1 != (int *)0x0) && (*(char *)(*piVar1 + 0xc) == '\x05')) {
    puStack_48 = (undefined1 *)0x441c83;
    iVar2 = FUN_0043c0f0(local_8,piVar1[1]);
    if (iVar2 != 0) {
      puStack_48 = (undefined1 *)0x441c9e;
      local_10 = FUN_00430e9c(*(int *)(iVar2 + 8));
      local_1c = 0;
      iVar5 = *(int *)(*(int *)(*(int *)(local_c + 0xc) + 4) + 0xc);
      if (-1 < iVar5 + -1) {
        uVar4 = 0;
        do {
          puStack_48 = (undefined1 *)0x441cca;
          iVar3 = FUN_00431250(*(int *)(*(int *)(local_c + 0xc) + 4),uVar4);
          bVar7 = *(uint *)(iVar3 + 8) == local_10;
          if (bVar7) {
            puStack_48 = (undefined1 *)0x441ce2;
            FUN_00403708(*(uint **)(iVar3 + 4),*(uint **)(iVar2 + 8));
            if (bVar7) {
              local_1c = *(int *)(iVar3 + 0x10);
            }
          }
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (local_1c != 0) {
        puStack_48 = (undefined1 *)0x441d09;
        FUN_00403518((int *)&local_24,*(int *)(local_c + 0x18));
        puStack_48 = (undefined1 *)0x441d11;
        iVar2 = FUN_004035f8((int)local_24);
        if (1 < iVar2) {
          local_1d = *local_24;
          puStack_48 = (undefined1 *)0x441d37;
          FUN_0040383c((int *)&local_24,1,1);
          puStack_48 = (undefined1 *)0x441d3f;
          iVar2 = FUN_004035f8((int)local_24);
          uVar6 = *(int *)(param_4 + 0xc) - iVar2;
          uVar4 = uVar6 - 1;
          if (*local_24 == '\0') {
            uVar4 = uVar6;
          }
          puStack_48 = (undefined1 *)0x441d5b;
          iVar2 = FUN_0043c098(local_8,'\x05',extraout_ECX);
          puStack_48 = (undefined1 *)0x441d60;
          piVar1 = FUN_00432f18(iVar2);
          if (piVar1 != (int *)0x0) {
            piVar1[1] = 1;
            puStack_48 = (undefined1 *)0x441d86;
            local_18 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                                    extraout_ECX_00);
            puStack_48 = (undefined1 *)0x441d93;
            piVar1 = FUN_00441610(piVar1,0);
            puStack_48 = (undefined1 *)0x441d9d;
            FUN_00431134(local_18,piVar1);
            puStack_48 = (undefined1 *)0x441da5;
            iVar2 = FUN_004035f8((int)local_24);
            if (1 < iVar2) {
              iVar2 = iVar2 + -1;
              do {
                puStack_48 = (undefined1 *)0x441db7;
                FUN_00431134(local_18,0);
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            puStack_48 = (undefined1 *)0x441dc2;
            iVar2 = FUN_004035f8((int)local_24);
            if (1 < iVar2) {
              do {
                puStack_48 = (undefined1 *)0x441dd3;
                piVar1 = (int *)FUN_00444d98(param_4,uVar4);
                puStack_48 = (undefined1 *)0x441de7;
                piVar1 = FUN_00441610(piVar1,local_24[iVar2 + -1] != '\0');
                puStack_48 = (undefined1 *)0x441df4;
                FUN_0043123c(local_18,iVar2 - 1,piVar1);
                uVar4 = uVar4 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 1);
            }
            if (*local_24 == '\0') {
              local_14 = (int *)0x0;
            }
            else {
              puStack_48 = (undefined1 *)0x441e0e;
              piVar1 = (int *)FUN_00444d98(param_4,uVar4 + 1);
              puStack_48 = (undefined1 *)0x441e15;
              local_14 = FUN_00441610(piVar1,1);
            }
            pcStack_4c = thunk_FUN_00402ef4;
            uStack_50 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_50;
            piVar1 = local_14;
            iVar2 = local_18;
            puStack_48 = &stack0xfffffffc;
            cVar8 = local_1d;
            iVar5 = FUN_004414c0(*(int *)(local_c + 8),local_1c);
            FUN_0044065c(local_8,local_1c,iVar5,piVar1,iVar2,cVar8);
            *in_FS_OFFSET = piVar1;
            FUN_00441ee5();
            return;
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_00441f1a;
  pcStack_40 = (code *)0x441f12;
  FUN_00403484((int *)&local_24);
  return;
}


