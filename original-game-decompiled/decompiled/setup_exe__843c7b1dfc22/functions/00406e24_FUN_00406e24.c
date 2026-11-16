
/* ==== FUN_00406e24 @ 00406e24 ==== 
 * signature: undefined __register FUN_00406e24(undefined4 * param_1, undefined4 * param_2)
 * body: 00406e24-00406f9d
 */

void FUN_00406e24(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint local_20;
  int iStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  
  FUN_0040277c(param_2,0x2054,0);
  *param_2 = param_1;
  FUN_00403dd4(param_1);
  uVar1 = FUN_00402654();
  param_2[1] = uVar1;
  FUN_00403dd4(param_1);
  iVar2 = FUN_00402654();
  FUN_00403e18(param_1);
  iVar3 = FUN_00402654();
  if (iVar3 < iVar2 + 9) {
    iVar2 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (undefined4 *)(DelphiData_00406f9e + 10));
    FUN_00402e98(iVar2);
  }
  FUN_00403cd0(param_1,&local_20,4,(uint *)0x0);
  FUN_00402654();
  FUN_00403cd0(param_1,&iStack_1c,5,(uint *)0x0);
  FUN_00402654();
  uVar4 = FUN_0040735c((byte *)&iStack_1c,5);
  if (uVar4 != local_20) {
    iVar2 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                         (undefined4 *)(DelphiData_00406f9e + 10));
    FUN_00402e98(iVar2);
  }
  FUN_00403dd4(param_1);
  iVar2 = FUN_00402654();
  iVar2 = iVar2 + iStack_1c;
  FUN_00403e18(param_1);
  iVar3 = FUN_00402654();
  if (iVar3 < iVar2) {
    iVar2 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                         (undefined4 *)(DelphiData_00406f9e + 10));
    FUN_00402e98(iVar2);
  }
  *(undefined1 *)(param_2 + 0x814) = uStack_18;
  param_2[2] = iStack_1c;
  FUN_00406aa8(param_2 + 0x806);
  if (*(char *)(param_2 + 0x814) != '\0') {
    iVar2 = FUN_004075b8((int)(param_2 + 0x806),(char *)(DelphiData_00406f9e + 0x2e),0x38);
    iStack_14 = FUN_00406a94(iVar2);
    if (iStack_14 != 0) {
      uStack_10 = 0;
      uVar1 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),
                           DelphiData_00406f9e + 0x3e,0,&iStack_14);
      FUN_00402e98(uVar1);
    }
  }
  param_2[0x809] = param_2 + 0x403;
  param_2[0x80a] = 0x1000;
  return;
}


