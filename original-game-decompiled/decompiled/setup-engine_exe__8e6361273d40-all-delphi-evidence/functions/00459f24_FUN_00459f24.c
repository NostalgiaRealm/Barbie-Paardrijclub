
/* ==== FUN_00459f24 @ 00459f24 ==== 
 * signature: undefined __register FUN_00459f24(undefined4 * param_1, int param_2)
 * body: 00459f24-0045a060
 */

void FUN_00459f24(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  int local_10 [2];
  char *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  if (param_2 != param_1[0x56]) {
    param_1[0x56] = 0xffffffff;
    pcVar1 = (code *)&stack0xfffffffc;
    if (*(char *)(param_1 + 0x55) != '\0') {
      FUN_00404e24((undefined *)(param_1 + 2));
      FUN_00402710();
      *(undefined1 *)(param_1 + 0x55) = 0;
      pcVar1 = pcStack_24;
    }
    pcStack_24 = pcVar1;
    if (DAT_0047eefc == 0) {
      FUN_00459ce0(*param_1,param_2,(int *)&local_8);
    }
    else {
      FUN_00403518((int *)&local_8,DAT_0047eef4);
    }
    FUN_00404cb9(param_1 + 2,local_8);
    DAT_0047e033 = 0x20;
    FUN_004052e5(param_1 + 2,1);
    FUN_00402710();
    *(undefined1 *)(param_1 + 0x55) = 1;
    if (DAT_0047eefc == 0) {
      FUN_00404ed8(param_1 + 2);
      iVar2 = FUN_00402710();
      uVar4 = iVar2 == 0xc;
      if (iVar2 < 0xc) {
        FUN_00459c30(iVar2,extraout_EDX);
      }
      FUN_00404d5c(param_1 + 2,local_10,8,(uint *)0x0);
      FUN_00402710();
      piVar3 = FUN_0040290c(local_10,(int *)&DAT_0047b884,8);
      if (!(bool)uVar4) {
        FUN_00459c30(piVar3,extraout_EDX_00);
      }
      FUN_00404d5c(param_1 + 2,&local_14,4,(uint *)0x0);
      FUN_00402710();
      FUN_00404ed8(param_1 + 2);
      iVar2 = FUN_00402710();
      if (iVar2 != local_14) {
        FUN_00459c30(iVar2,extraout_EDX_01);
      }
    }
    param_1[0x56] = param_2;
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0045a068;
  pcStack_28 = (code *)0x45a060;
  FUN_00403484((int *)&local_8);
  return;
}


