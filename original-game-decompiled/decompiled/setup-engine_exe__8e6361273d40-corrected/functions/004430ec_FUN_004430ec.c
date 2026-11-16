
/* ==== FUN_004430ec @ 004430ec ==== 
 * signature: undefined4 __register FUN_004430ec(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 004430ec-00443253
 */

undefined4 FUN_004430ec(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  int iStack_2c;
  int iStack_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  puStack_3c = (undefined1 *)0x443109;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = FUN_004035f8(*(int *)(param_2 + 0x18));
  if (3 < iVar1) {
    puStack_3c = (undefined1 *)0x443120;
    piVar2 = (int *)FUN_004037bc(*(undefined **)(local_c + 0x18));
    iVar1 = *(int *)(param_4 + 0xc);
    if (*piVar2 + 1 <= iVar1) {
      iVar3 = *piVar2 + -1;
      if (*(int *)(local_c + 8) == 0) {
        puStack_3c = (undefined1 *)0x443305;
        piVar2 = (int *)FUN_00444d98(param_4,iVar1 - 1);
        puStack_3c = (undefined1 *)0x44330f;
        FUN_00441570(piVar2,0,(int *)&local_1c);
        if ((local_1c != (int *)0x0) && (*(char *)(local_18 + 0xc) == '\x19')) {
          local_24 = *local_1c;
          puStack_3c = (undefined1 *)0x443338;
          piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
          puStack_3c = (undefined1 *)0x443342;
          FUN_00441570(piVar2,0,(int *)&local_1c);
          if ((local_1c != (int *)0x0) &&
             ((*(char *)(local_18 + 0xc) == '\x05' || (*(char *)(local_18 + 0xc) == '\x15')))) {
            puStack_3c = (undefined1 *)0x443367;
            iVar1 = FUN_0043c098(local_8,'\b',extraout_ECX_01);
            puStack_3c = (undefined1 *)0x44336c;
            local_20 = FUN_00432f18(iVar1);
            if (local_20 != (int *)0x0) {
              puStack_3c = (undefined1 *)0x44338c;
              FUN_00441408(local_8,*local_1c,&iStack_2c);
              local_20[1] = iStack_2c;
              local_20[2] = iStack_28;
              puStack_3c = (undefined1 *)0x4433a7;
              local_10 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)iStack_28 >> 8),1),
                                      extraout_ECX_02);
              puStack_3c = (undefined1 *)0x4433b4;
              piVar2 = FUN_00441610(local_20,0);
              puStack_3c = (undefined1 *)0x4433be;
              FUN_00431134(local_10,piVar2);
              uVar4 = *(int *)(param_4 + 0xc) - 2;
              iVar1 = (*(int *)(param_4 + 0xc) - iVar3) + -1;
              iVar3 = iVar1 - uVar4;
              if (iVar3 == 0 || iVar1 < (int)uVar4) {
                iVar3 = iVar3 + -1;
                do {
                  puStack_3c = (undefined1 *)0x4433d9;
                  piVar2 = (int *)FUN_00444d98(param_4,uVar4);
                  puStack_3c = (undefined1 *)0x4433e0;
                  piVar2 = FUN_00441610(piVar2,0);
                  puStack_3c = (undefined1 *)0x4433ea;
                  FUN_00431134(local_10,piVar2);
                  uVar4 = uVar4 - 1;
                  iVar3 = iVar3 + 1;
                } while (iVar3 != 0);
              }
              pcStack_40 = thunk_FUN_00402ef4;
              uStack_44 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStack_44;
              uVar5 = 0;
              puStack_3c = &stack0xfffffffc;
              FUN_0044065c(local_8,local_24,*(int *)(local_c + 0xc),(int *)0x0,local_10,'\0');
              *in_FS_OFFSET = uVar5;
              uVar5 = FUN_004434a6();
              return uVar5;
            }
          }
        }
      }
      else {
        puStack_3c = (undefined1 *)0x44314d;
        piVar2 = (int *)FUN_00444d98(param_4,iVar1 - 2);
        puStack_3c = (undefined1 *)0x443157;
        FUN_00441570(piVar2,0,(int *)&local_1c);
        if ((local_1c != (int *)0x0) && (*(char *)(local_18 + 0xc) == '\x19')) {
          local_24 = *local_1c;
          puStack_3c = (undefined1 *)0x44317e;
          piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
          puStack_3c = (undefined1 *)0x443188;
          FUN_00441570(piVar2,1,(int *)&local_1c);
          if ((*(char *)(local_18 + 0xc) == '\x05') || (*(char *)(local_18 + 0xc) == '\x15')) {
            puStack_3c = (undefined1 *)0x4431a7;
            iVar1 = FUN_0043c098(local_8,'\b',extraout_ECX);
            puStack_3c = (undefined1 *)0x4431ac;
            local_20 = FUN_00432f18(iVar1);
            if (local_20 != (int *)0x0) {
              local_20[1] = 0;
              local_20[2] = 0;
              puStack_3c = (undefined1 *)0x4431d5;
              local_10 = FUN_00431064(0x430e4c,1,extraout_ECX_00);
              puStack_3c = (undefined1 *)0x4431e2;
              piVar2 = FUN_00441610(local_20,1);
              puStack_3c = (undefined1 *)0x4431ec;
              FUN_00431134(local_10,piVar2);
              uVar4 = *(int *)(param_4 + 0xc) - 3;
              iVar1 = (*(int *)(param_4 + 0xc) - iVar3) + -2;
              iVar3 = iVar1 - uVar4;
              if (iVar3 == 0 || iVar1 < (int)uVar4) {
                iVar3 = iVar3 + -1;
                do {
                  puStack_3c = (undefined1 *)0x443209;
                  piVar2 = (int *)FUN_00444d98(param_4,uVar4);
                  puStack_3c = (undefined1 *)0x443210;
                  piVar2 = FUN_00441610(piVar2,0);
                  puStack_3c = (undefined1 *)0x44321a;
                  FUN_00431134(local_10,piVar2);
                  uVar4 = uVar4 - 1;
                  iVar3 = iVar3 + 1;
                } while (iVar3 != 0);
              }
              pcStack_40 = thunk_FUN_00402ef4;
              uStack_44 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStack_44;
              uVar5 = 0;
              puStack_3c = &stack0xfffffffc;
              FUN_0044065c(local_8,local_24,*(int *)(local_c + 8),(int *)0x0,local_10,'\0');
              *in_FS_OFFSET = uVar5;
              uVar5 = FUN_004432d6();
              return uVar5;
            }
          }
        }
      }
    }
  }
  return 0;
}


