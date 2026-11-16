
/* ==== FUN_00442d44 @ 00442d44 ==== 
 * signature: undefined4 __register FUN_00442d44(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00442d44-00442e99
 */

undefined4 FUN_00442d44(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar5;
  undefined4 extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int *local_20;
  int local_1c;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puStack_34 = (undefined1 *)0x442d61;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = FUN_004035f8(*(int *)(param_2 + 0x18));
  if (3 < iVar2) {
    puStack_34 = (undefined1 *)0x442d78;
    piVar3 = (int *)FUN_004037bc(*(undefined **)(local_c + 0x18));
    if (*piVar3 + 1 <= *(int *)(param_4 + 0xc)) {
      iVar2 = *piVar3 + -1;
      if (*(int *)(local_c + 8) == 0) {
        puStack_34 = (undefined1 *)0x442f3c;
        piVar3 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
        puStack_34 = (undefined1 *)0x442f46;
        FUN_00441570(piVar3,0,(int *)&local_20);
        if ((local_20 != (int *)0x0) && (*(char *)(local_1c + 0xc) == '\x19')) {
          iVar1 = *local_20;
          puStack_34 = (undefined1 *)0x442f6e;
          local_10 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)local_1c >> 8),1),extraout_ECX_02);
          puStack_34 = (undefined1 *)0x442f7e;
          piVar3 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
          puStack_34 = (undefined1 *)0x442f85;
          piVar3 = FUN_00441610(piVar3,1);
          puStack_34 = (undefined1 *)0x442f8f;
          FUN_00431134(local_10,piVar3);
          uVar6 = *(int *)(param_4 + 0xc) - 2;
          iVar2 = (*(int *)(param_4 + 0xc) - iVar2) + -1;
          iVar4 = iVar2 - uVar6;
          uVar5 = extraout_ECX_03;
          if (iVar4 == 0 || iVar2 < (int)uVar6) {
            iVar4 = iVar4 + -1;
            do {
              puStack_34 = (undefined1 *)0x442faa;
              piVar3 = (int *)FUN_00444d98(param_4,uVar6);
              puStack_34 = (undefined1 *)0x442fb1;
              piVar3 = FUN_00441610(piVar3,0);
              puStack_34 = (undefined1 *)0x442fbb;
              FUN_00431134(local_10,piVar3);
              uVar6 = uVar6 - 1;
              iVar4 = iVar4 + 1;
              uVar5 = extraout_ECX_04;
            } while (iVar4 != 0);
          }
          puStack_34 = (undefined1 *)0x442fc9;
          iVar2 = FUN_0043c098(local_8,'\n',uVar5);
          puStack_34 = (undefined1 *)0x442fce;
          local_14 = FUN_00432f18(iVar2);
          if (local_14 != (int *)0x0) {
            puStack_34 = (undefined1 *)0x442fe8;
            FUN_004034d4(local_14 + 1,*(undefined4 **)(local_c + 0x10));
            puStack_34 = (undefined1 *)0x442ff2;
            piVar3 = FUN_00441610(local_14,0);
            puStack_34 = (undefined1 *)0x442ffc;
            FUN_00431134(local_10,piVar3);
          }
          pcStack_38 = thunk_FUN_00402ef4;
          uStack_3c = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_3c;
          uVar7 = 0;
          puStack_34 = &stack0xfffffffc;
          FUN_0044065c(local_8,iVar1,*(int *)(local_c + 0xc),(int *)0x0,local_10,'\0');
          *in_FS_OFFSET = uVar7;
          uVar7 = FUN_004430b4();
          return uVar7;
        }
      }
      else {
        puStack_34 = (undefined1 *)0x442da4;
        piVar3 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
        puStack_34 = (undefined1 *)0x442dae;
        FUN_00441570(piVar3,0,(int *)&local_20);
        if ((local_20 != (int *)0x0) && (*(char *)(local_1c + 0xc) == '\x19')) {
          iVar1 = *local_20;
          puStack_34 = (undefined1 *)0x442dd6;
          local_10 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)local_1c >> 8),1),extraout_ECX);
          puStack_34 = (undefined1 *)0x442de4;
          piVar3 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
          puStack_34 = (undefined1 *)0x442deb;
          piVar3 = FUN_00441610(piVar3,1);
          puStack_34 = (undefined1 *)0x442df5;
          FUN_00431134(local_10,piVar3);
          uVar6 = *(int *)(param_4 + 0xc) - 3;
          iVar2 = (*(int *)(param_4 + 0xc) - iVar2) + -2;
          iVar4 = iVar2 - uVar6;
          uVar5 = extraout_ECX_00;
          if (iVar4 == 0 || iVar2 < (int)uVar6) {
            iVar4 = iVar4 + -1;
            do {
              puStack_34 = (undefined1 *)0x442e12;
              piVar3 = (int *)FUN_00444d98(param_4,uVar6);
              puStack_34 = (undefined1 *)0x442e19;
              piVar3 = FUN_00441610(piVar3,0);
              puStack_34 = (undefined1 *)0x442e23;
              FUN_00431134(local_10,piVar3);
              uVar6 = uVar6 - 1;
              iVar4 = iVar4 + 1;
              uVar5 = extraout_ECX_01;
            } while (iVar4 != 0);
          }
          puStack_34 = (undefined1 *)0x442e31;
          iVar2 = FUN_0043c098(local_8,'\n',uVar5);
          puStack_34 = (undefined1 *)0x442e36;
          local_14 = FUN_00432f18(iVar2);
          if (local_14 != (int *)0x0) {
            puStack_34 = (undefined1 *)0x442e50;
            FUN_004034d4(local_14 + 1,*(undefined4 **)(local_c + 0x10));
            puStack_34 = (undefined1 *)0x442e5a;
            piVar3 = FUN_00441610(local_14,0);
            puStack_34 = (undefined1 *)0x442e64;
            FUN_00431134(local_10,piVar3);
          }
          pcStack_38 = thunk_FUN_00402ef4;
          uStack_3c = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_3c;
          uVar7 = 0;
          puStack_34 = &stack0xfffffffc;
          FUN_0044065c(local_8,iVar1,*(int *)(local_c + 8),(int *)0x0,local_10,'\0');
          *in_FS_OFFSET = uVar7;
          uVar7 = FUN_00442f1c();
          return uVar7;
        }
      }
    }
  }
  return 0;
}


