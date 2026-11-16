
/* ==== FUN_0047bb30 @ 0047bb30 ==== 
 * signature: undefined __cdecl FUN_0047bb30(uint param_1)
 * body: 0047bb30-0047be0d
 */

void __cdecl FUN_0047bb30(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  int iStack_10;
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_007edb99;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (((param_1 & 2) != 0) && (ExceptionList = &pvStack_c, ((byte)DAT_008253bc & 2) == 0)) {
    DAT_008253bc._0_1_ = (byte)DAT_008253bc | 2;
    ExceptionList = &pvStack_c;
    piVar5 = (int *)FUN_00465410();
    uVar10 = 0xfffffff6;
    iVar1 = *piVar5;
    uVar6 = FUN_00475a20();
    (**(code **)(iVar1 + 8))(FUN_00475a30,uVar6,uVar10);
    DAT_0080a4a0 = DAT_0080a4a0 + 1;
    uStack_1c = 0;
    if (DAT_0080a46c == (int *)0x0) {
      piStack_20 = DAT_0080a49c;
      if (DAT_0080a49c == DAT_0080a498) {
        FUN_0047bf30();
        piStack_20 = DAT_0080a49c;
      }
      DAT_0080a49c = piStack_20 + 3;
    }
    else {
      piStack_20 = DAT_0080a46c;
      DAT_0080a46c = (int *)*DAT_0080a46c;
    }
    *piStack_20 = (int)piStack_20;
    piStack_20[1] = (int)piStack_20;
    iStack_10 = 0;
    piVar7 = FUN_0046c780();
    piVar5 = piStack_20;
    if (((short)piVar7[7] != 0) || (uVar6 = 0, (short)piVar7[0xe] != 0)) {
      uVar6 = 1;
    }
    if (&piStack_20 != (int **)(piVar7 + 1)) {
      piVar7 = (int *)piVar7[1];
      piVar2 = (int *)*piStack_20;
      piVar3 = (int *)*piVar7;
      while (piVar2 != piVar5) {
        if (piVar3 == piVar7) goto LAB_0047bc68;
        piVar8 = (int *)FUN_00459010(&stack0xffffffcc,&uStack_28);
        iVar1 = *piVar8;
        piVar8 = (int *)FUN_00459010(&stack0xffffffd0,&piStack_24);
        *(undefined4 *)(*piVar8 + 8) = *(undefined4 *)(iVar1 + 8);
      }
      if (piVar3 == piVar7) {
LAB_0047bc68:
        FUN_0047bef0(&piStack_20,piVar2,piVar5);
      }
      else {
        FUN_0047be20(&piStack_20,(int)piVar5,piVar3,piVar7);
      }
    }
    piStack_24 = operator_new(0x48);
    iStack_10._0_1_ = 1;
    if (piStack_24 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_0049f760(piStack_24);
    }
    iStack_10 = (uint)iStack_10._1_3_ << 8;
    if (DAT_0080e9a0 != (int *)0x0) {
      (**(code **)*DAT_0080e9a0)(1);
    }
    iVar1 = *piVar5;
    DAT_0080e9a0 = piVar5;
    (**(code **)(iVar1 + 0x14))(uVar6);
    piVar5 = (int *)*piStack_24;
    if (piVar5 != piStack_24) {
      pcVar4 = *(code **)(iVar1 + 8);
      do {
        (*pcVar4)(piVar5[2]);
        piVar5 = (int *)*piVar5;
      } while (piVar5 != piStack_24);
    }
    (**(code **)(iVar1 + 4))(0xfffffe0a,0);
    puStack_18 = operator_new(4);
    iStack_4._0_1_ = 2;
    if (puStack_18 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = FUN_0049f650(puStack_18);
    }
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    FUN_0049f590(puVar9);
    piVar7 = piStack_14;
    iStack_4 = 0xffffffff;
    piVar5 = (int *)*piStack_14;
    while (piVar5 != piVar7) {
      piVar2 = (int *)*piVar5;
      FUN_0047bf80(&piStack_14,piVar5);
      piVar5 = piVar2;
    }
    *piStack_14 = (int)DAT_0080a46c;
    DAT_0080a4a0 = DAT_0080a4a0 + -1;
    DAT_0080a46c = piStack_14;
    puVar9 = DAT_0080a494;
    if (DAT_0080a4a0 == 0) {
      while (puVar9 != (undefined4 *)0x0) {
        DAT_0080a494 = (undefined4 *)*puVar9;
        FUN_007dd9e0((LPVOID)puVar9[1]);
        FUN_007dd9e0(puVar9);
        puVar9 = DAT_0080a494;
      }
      DAT_0080a46c = (int *)0x0;
      DAT_0080a49c = (int *)0x0;
      DAT_0080a498 = (int *)0x0;
      DAT_0080a494 = (undefined4 *)0x0;
    }
  }
  if (((param_1 & 1) != 0) && (((byte)DAT_008253bc & 1) == 0)) {
    DAT_008253bc._0_1_ = (byte)DAT_008253bc | 1;
    piVar5 = operator_new(0x1c);
    iStack_4 = 3;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_0049ef50(piVar5);
    }
    iStack_4 = 0xffffffff;
    FUN_0049ee90(piVar5);
  }
  ExceptionList = pvStack_c;
  return;
}


