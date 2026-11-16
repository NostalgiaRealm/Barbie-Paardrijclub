
/* ==== FUN_004429f4 @ 004429f4 ==== 
 * signature: undefined4 __register FUN_004429f4(int * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 004429f4-00442b24
 */

undefined4 FUN_004429f4(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined3 uVar5;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int *local_1c;
  int local_18;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_30 = (undefined1 *)0x442a11;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = FUN_004035f8(*(int *)(param_2 + 0x18));
  if (3 < iVar2) {
    puStack_30 = (undefined1 *)0x442a28;
    piVar3 = (int *)FUN_004037bc(*(undefined **)(local_c + 0x18));
    if (*piVar3 + 1 <= *(int *)(param_4 + 0xc)) {
      iVar2 = *piVar3 + -1;
      if (*(int *)(local_c + 8) == 0) {
        puStack_30 = (undefined1 *)0x442bbf;
        piVar3 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
        puStack_30 = (undefined1 *)0x442bc9;
        FUN_00441570(piVar3,0,(int *)&local_1c);
        if ((local_1c != (int *)0x0) && (*(char *)(local_18 + 0xc) == '\x19')) {
          iVar1 = *local_1c;
          uVar5 = (undefined3)((uint)local_18 >> 8);
          if (iVar1 != 0) {
            puStack_30 = (undefined1 *)0x442c08;
            local_10 = FUN_00431064(0x430e4c,CONCAT31(uVar5,1),extraout_ECX_00);
            puStack_30 = (undefined1 *)0x442c1a;
            piVar3 = (int *)FUN_00444d98(param_4,(*(int *)(param_4 + 0xc) - iVar2) - 2);
            puStack_30 = (undefined1 *)0x442c21;
            piVar3 = FUN_00441610(piVar3,0);
            puStack_30 = (undefined1 *)0x442c2b;
            FUN_00431134(local_10,piVar3);
            uVar6 = *(int *)(param_4 + 0xc) - 2;
            iVar2 = (*(int *)(param_4 + 0xc) - iVar2) + -1;
            iVar4 = iVar2 - uVar6;
            if (iVar4 == 0 || iVar2 < (int)uVar6) {
              iVar4 = iVar4 + -1;
              do {
                puStack_30 = (undefined1 *)0x442c46;
                piVar3 = (int *)FUN_00444d98(param_4,uVar6);
                puStack_30 = (undefined1 *)0x442c4d;
                piVar3 = FUN_00441610(piVar3,0);
                puStack_30 = (undefined1 *)0x442c57;
                FUN_00431134(local_10,piVar3);
                uVar6 = uVar6 - 1;
                iVar4 = iVar4 + 1;
              } while (iVar4 != 0);
            }
            pcStack_34 = thunk_FUN_00402ef4;
            uStack_38 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_38;
            uVar7 = 0;
            puStack_30 = &stack0xfffffffc;
            FUN_0044065c(local_8,iVar1,*(int *)(local_c + 0xc),(int *)0x0,local_10,'\0');
            *in_FS_OFFSET = uVar7;
            uVar7 = FUN_00442d13();
            return uVar7;
          }
          puStack_30 = (undefined1 *)0x442bf5;
          FUN_00434a3c(local_8,CONCAT31(uVar5,0x11));
        }
      }
      else {
        puStack_30 = (undefined1 *)0x442a55;
        piVar3 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
        puStack_30 = (undefined1 *)0x442a5f;
        FUN_00441570(piVar3,0,(int *)&local_1c);
        if ((local_1c != (int *)0x0) && (*(char *)(local_18 + 0xc) == '\x19')) {
          iVar1 = *local_1c;
          uVar5 = (undefined3)((uint)local_18 >> 8);
          if (iVar1 != 0) {
            puStack_30 = (undefined1 *)0x442a9e;
            local_10 = FUN_00431064(0x430e4c,CONCAT31(uVar5,1),extraout_ECX);
            puStack_30 = (undefined1 *)0x442aac;
            piVar3 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
            puStack_30 = (undefined1 *)0x442ab3;
            piVar3 = FUN_00441610(piVar3,1);
            puStack_30 = (undefined1 *)0x442abd;
            FUN_00431134(local_10,piVar3);
            uVar6 = *(int *)(param_4 + 0xc) - 3;
            iVar2 = (*(int *)(param_4 + 0xc) - iVar2) + -2;
            iVar4 = iVar2 - uVar6;
            if (iVar4 == 0 || iVar2 < (int)uVar6) {
              iVar4 = iVar4 + -1;
              do {
                puStack_30 = (undefined1 *)0x442ada;
                piVar3 = (int *)FUN_00444d98(param_4,uVar6);
                puStack_30 = (undefined1 *)0x442ae1;
                piVar3 = FUN_00441610(piVar3,0);
                puStack_30 = (undefined1 *)0x442aeb;
                FUN_00431134(local_10,piVar3);
                uVar6 = uVar6 - 1;
                iVar4 = iVar4 + 1;
              } while (iVar4 != 0);
            }
            pcStack_34 = thunk_FUN_00402ef4;
            uStack_38 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_38;
            uVar7 = 0;
            puStack_30 = &stack0xfffffffc;
            FUN_0044065c(local_8,iVar1,*(int *)(local_c + 8),(int *)0x0,local_10,'\0');
            *in_FS_OFFSET = uVar7;
            uVar7 = FUN_00442ba7();
            return uVar7;
          }
          puStack_30 = (undefined1 *)0x442a8b;
          FUN_00434a3c(local_8,CONCAT31(uVar5,0x11));
        }
      }
    }
  }
  return 0;
}


