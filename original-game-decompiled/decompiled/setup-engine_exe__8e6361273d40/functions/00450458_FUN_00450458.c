
/* ==== FUN_00450458 @ 00450458 ==== 
 * signature: undefined __register FUN_00450458(undefined4 * param_1, undefined4 * param_2)
 * body: 00450458-004505d1
 */

void FUN_00450458(undefined4 *param_1,undefined4 *param_2)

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
  
  FUN_0040297c(param_2,0x2054,0);
  *param_2 = param_1;
  FUN_00404e94(param_1);
  uVar1 = FUN_00402710();
  param_2[1] = uVar1;
  FUN_00404e94(param_1);
  iVar2 = FUN_00402710();
  FUN_00404ed8(param_1);
  iVar3 = FUN_00402710();
  if (iVar3 < iVar2 + 9) {
    iVar2 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (undefined4 *)(DelphiKnownData_004505d2 + 10));
    FUN_004031a0(iVar2);
  }
  FUN_00404d5c(param_1,&local_20,4,(uint *)0x0);
  FUN_00402710();
  FUN_00404d5c(param_1,&iStack_1c,5,(uint *)0x0);
  FUN_00402710();
  uVar4 = FUN_00450990((byte *)&iStack_1c,5);
  if (uVar4 != local_20) {
    iVar2 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                         (undefined4 *)(DelphiKnownData_004505d2 + 10));
    FUN_004031a0(iVar2);
  }
  FUN_00404e94(param_1);
  iVar2 = FUN_00402710();
  iVar2 = iVar2 + iStack_1c;
  FUN_00404ed8(param_1);
  iVar3 = FUN_00402710();
  if (iVar3 < iVar2) {
    iVar2 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                         (undefined4 *)(DelphiKnownData_004505d2 + 10));
    FUN_004031a0(iVar2);
  }
  *(undefined1 *)(param_2 + 0x814) = uStack_18;
  param_2[2] = iStack_1c;
  FUN_00450434(param_2 + 0x806);
  if (*(char *)(param_2 + 0x814) != '\0') {
    iVar2 = FUN_00450da4((int)(param_2 + 0x806),(char *)(DelphiKnownData_004505d2 + 0x2e),0x38);
    iStack_14 = FUN_0045039c(iVar2);
    if (iStack_14 != 0) {
      uStack_10 = 0;
      uVar1 = FUN_004092bc(0x450330,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),
                           DelphiKnownData_004505d2 + 0x3e,0,&iStack_14);
      FUN_004031a0(uVar1);
    }
  }
  param_2[0x809] = param_2 + 0x403;
  param_2[0x80a] = 0x1000;
  return;
}


