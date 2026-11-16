
/* ==== FUN_00462550 @ 00462550 ==== 
 * signature: undefined __fastcall FUN_00462550(int * param_1)
 * body: 00462550-00462896
 */

void __fastcall FUN_00462550(int *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 **ppuVar7;
  int **ppiVar8;
  undefined4 *puStack_50;
  uint uStack_4c;
  int *piStack_48;
  uint uStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int iStack_24;
  undefined4 local_20;
  uint uStack_1c;
  uint uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pcStack_8 = FUN_007ec99e;
  pvStack_c = ExceptionList;
  local_20 = 0;
  iVar1 = *param_1;
  local_4 = 0;
  uStack_3 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(iVar1 + 0x5c))();
  (**(code **)(iVar1 + 0x60))();
  FUN_00460060((void *)param_1[3],&uStack_4c);
  while (bVar6 = uStack_4c != 0, uStack_4c = uStack_4c - 1, bVar6) {
    FUN_00460060((void *)param_1[3],&uStack_44);
    FUN_00463610(param_1 + 5,&puStack_38,param_1[5],&iStack_24);
    iVar1 = *(int *)(param_1[5] + 4);
    *(uint *)(iVar1 + 8) = uStack_44;
    FUN_00460060((void *)param_1[3],(uint *)&puStack_50);
    puVar3 = (undefined4 *)((int)puStack_50 + -1);
    bVar6 = puStack_50 != (undefined4 *)0x0;
    puStack_50 = puVar3;
    if (bVar6) {
      do {
        FUN_00460010((void *)param_1[3],(uint *)&pvStack_14);
        FUN_00460060((void *)param_1[3],&uStack_1c);
        FUN_00460060((void *)param_1[3],&uStack_18);
        uStack_10 = 0;
        if (*(int *)(iVar1 + 0xc) == 0) {
          piStack_3c = operator_new(8);
          local_4 = 1;
          if (piStack_3c == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_00458d60(piStack_3c);
          }
          local_4 = 0;
          *(int **)(iVar1 + 0xc) = piVar4;
        }
        FUN_00461cf0(*(int **)(iVar1 + 0xc),&puStack_40,**(int **)(iVar1 + 0xc),(int *)&uStack_1c);
        if (*(int *)(iVar1 + 0xc) == 0) {
          piStack_3c = operator_new(8);
          local_4 = 2;
          if (piStack_3c == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_00458d60(piStack_3c);
          }
          local_4 = 0;
          *(int **)(iVar1 + 0xc) = piVar4;
        }
        piVar4 = (int *)param_1[8];
        piStack_48 = (int *)(*(int *)(**(int **)(iVar1 + 0xc) + 4) + 8);
        if (piVar4 == (int *)param_1[9]) {
          FUN_0049d660(param_1 + 7,piVar4,&piStack_48);
        }
        else {
          if (piVar4 != (int *)0x0) {
            *piVar4 = (int)piStack_48;
          }
          param_1[8] = param_1[8] + 4;
        }
        puVar3 = (undefined4 *)((int)puStack_50 + -1);
        bVar6 = puStack_50 != (undefined4 *)0x0;
        puStack_50 = puVar3;
      } while (bVar6);
    }
  }
  puVar3 = (undefined4 *)param_1[8];
  puVar5 = (undefined4 *)param_1[7];
  piStack_48 = (int *)((int)puVar3 - (int)puVar5 >> 2);
  uStack_4c = 0xffffffff;
  do {
    if (piStack_48 < (int *)0x1001) {
      ppiVar8 = &piStack_3c;
      ppuVar7 = &puStack_38;
      piStack_3c = (int *)0x1000;
      puStack_38 = &DAT_00825418;
LAB_0046275f:
      FUN_00463b80(&puStack_2c,ppuVar7,ppiVar8);
      FUN_00463c10(puVar5,puVar3,puStack_2c,(int)piStack_28,0,(uint)puStack_38);
      FUN_00460060((void *)param_1[3],(uint *)&puStack_50);
      puVar3 = (undefined4 *)((int)puStack_50 + -1);
      bVar6 = puStack_50 != (undefined4 *)0x0;
      puStack_50 = puVar3;
      if (bVar6) {
        do {
          FUN_00460060((void *)param_1[3],&uStack_34);
          FUN_00460060((void *)param_1[3],&uStack_30);
          puVar2 = (uint *)param_1[0xb];
          if (puVar2 == (uint *)param_1[0xc]) {
            FUN_004637a0(param_1 + 10,puVar2,&uStack_34);
          }
          else {
            if (puVar2 != (uint *)0x0) {
              *puVar2 = uStack_34;
              puVar2[1] = uStack_30;
            }
            param_1[0xb] = param_1[0xb] + 8;
          }
          puVar3 = (undefined4 *)((int)puStack_50 + -1);
          bVar6 = puStack_50 != (undefined4 *)0x0;
          puStack_50 = puVar3;
        } while (bVar6);
      }
      (**(code **)(*param_1 + 0x20))(0x30484452,0x30484944);
      *(undefined2 *)(param_1 + 4) = 0;
      pvStack_c = (void *)0xffffffff;
      if (piStack_28 != (int *)0x0) {
        puVar3 = (undefined4 *)*piStack_28;
        puStack_50 = (undefined4 *)*puVar3;
        while (puStack_50 != puVar3) {
          puVar5 = (undefined4 *)FUN_00459010(&puStack_50,&puStack_40);
          FUN_00461e20(piStack_28,(int *)*puVar5);
        }
        piVar4 = (int *)*piStack_28;
        *piVar4 = (int)DAT_0080a448;
        DAT_0080a44c = DAT_0080a44c + -1;
        DAT_0080a448 = piVar4;
        if (DAT_0080a44c == 0) {
          FUN_004635b0();
        }
        FUN_007dd9e0(piStack_28);
      }
      ExceptionList = pvStack_14;
      return;
    }
    FUN_007deeb5(0);
    puStack_40 = operator_new((int)piStack_48 * 4);
    if (puStack_40 != (undefined4 *)0x0) {
      ppiVar8 = &piStack_48;
      ppuVar7 = &puStack_40;
      goto LAB_0046275f;
    }
    piStack_48 = (int *)((int)piStack_48 / 2);
  } while( true );
}


