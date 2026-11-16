
/* ==== FUN_00450630 @ 00450630 ==== 
 * signature: undefined __register FUN_00450630(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00450630-0045087f
 */

void FUN_00450630(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined3 uVar3;
  undefined4 *extraout_EDX_01;
  undefined4 *puVar4;
  uint uVar5;
  uint uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  puVar4 = param_2;
  while (param_3 != 0) {
    if ((param_1[0x807] == 0) && (param_1[2] != 0)) {
      if ((int)param_1[2] < 5) {
        iVar1 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)param_2 >> 8),1),
                             (undefined4 *)(DelphiKnownData_00450880 + 8));
        FUN_004031a0(iVar1);
      }
      FUN_00404d5c((undefined4 *)*param_1,&uStack_1c,4,(uint *)0x0);
      FUN_00402710();
      param_1[2] = param_1[2] + -4;
      uVar5 = param_1[2];
      if (0x1000 < (int)uVar5) {
        uVar5 = 0x1000;
      }
      FUN_00404d5c((undefined4 *)*param_1,param_1 + 3,uVar5,(uint *)0x0);
      FUN_00402710();
      param_1[2] = param_1[2] - uVar5;
      param_1[0x806] = param_1 + 3;
      param_1[0x807] = uVar5;
      uVar5 = FUN_00450990((byte *)(param_1 + 3),uVar5);
      if (uVar5 != uStack_1c) {
        iVar1 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                             (undefined4 *)(DelphiKnownData_00450880 + 8));
        FUN_004031a0(iVar1);
      }
    }
    if ((param_1[0x80a] != 0) &&
       (iVar1 = param_1[0x809] - ((int)param_1 + param_1[0x804] + 0x100c), iVar1 < (int)param_3)) {
      if (*(char *)((int)param_1 + 0x2051) != '\0') {
        iVar1 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)iVar1 >> 8),1),
                             (undefined4 *)(DelphiKnownData_00450880 + 8));
        FUN_004031a0(iVar1);
      }
      if (*(char *)(param_1 + 0x814) == '\0') {
        uVar5 = param_1[0x80a];
        if ((uint)param_1[0x807] < (uint)param_1[0x80a]) {
          uVar5 = param_1[0x807];
        }
        FUN_00402780((undefined4 *)param_1[0x806],(undefined4 *)param_1[0x809],uVar5);
        param_1[0x807] = param_1[0x807] - uVar5;
        param_1[0x806] = param_1[0x806] + uVar5;
        param_1[0x808] = param_1[0x808] + uVar5;
        param_1[0x80a] = param_1[0x80a] - uVar5;
        param_1[0x809] = param_1[0x809] + uVar5;
        param_1[0x80b] = param_1[0x80b] + uVar5;
      }
      else {
        iVar1 = FUN_00450dd0(param_1 + 0x806,0);
        iVar1 = FUN_0045039c(iVar1);
        uVar3 = (undefined3)((uint)extraout_EDX_00 >> 8);
        if (iVar1 == -3) {
          iVar1 = FUN_00409288(0x4502ec,CONCAT31(uVar3,1),
                               (undefined4 *)(DelphiKnownData_00450880 + 8));
          FUN_004031a0(iVar1);
        }
        else if (iVar1 != 0) {
          if (iVar1 == 1) {
            *(undefined1 *)((int)param_1 + 0x2051) = 1;
          }
          else {
            uStack_14 = 0;
            iStack_18 = iVar1;
            uVar2 = FUN_004092bc(0x450330,CONCAT31(uVar3,1),DelphiKnownData_00450880 + 0x34,0,
                                 &iStack_18);
            FUN_004031a0(uVar2);
          }
        }
      }
    }
    iVar1 = param_1[0x804];
    param_2 = (undefined4 *)((int)param_1 + iVar1 + 0x100c);
    if (param_2 < (undefined4 *)param_1[0x809]) {
      uVar5 = param_1[0x809] - ((int)param_1 + iVar1 + 0x100c);
      if (param_3 < uVar5) {
        uVar5 = param_3;
      }
      FUN_00402780((undefined4 *)((int)param_1 + iVar1 + 0x100c),puVar4,uVar5);
      param_3 = param_3 - uVar5;
      puVar4 = (undefined4 *)((int)puVar4 + uVar5);
      param_1[0x804] = param_1[0x804] + uVar5;
      param_2 = extraout_EDX_01;
      if (param_1[0x804] == 0x1000) {
        param_1[0x809] = param_1 + 0x403;
        param_1[0x80a] = 0x1000;
        param_1[0x804] = 0;
      }
    }
  }
  return;
}


