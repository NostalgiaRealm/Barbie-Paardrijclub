
/* ==== FUN_0047eee0 @ 0047eee0 ==== 
 * signature: int __cdecl FUN_0047eee0(uint param_1)
 * body: 0047eee0-0047f138
 */

int __cdecl FUN_0047eee0(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  code *pcVar9;
  int local_38;
  uint local_30;
  undefined4 *local_2c;
  int local_28;
  int *local_24;
  int *local_20 [2];
  int *local_18;
  int *local_14;
  int *local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007edeae;
  pvStack_c = ExceptionList;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  iVar6 = 0;
  local_4 = 0;
  local_30 = 0;
  local_38 = 0;
  ExceptionList = &pvStack_c;
  puVar1 = FUN_0047ed90();
  piVar3 = puVar1 + 1;
  piVar5 = (int *)*piVar3;
  local_24 = piVar3;
  if (param_1 == 0) {
    piVar4 = (int *)*piVar5;
    if (piVar4 != piVar5) {
      do {
        iVar2 = (**(code **)(*(int *)piVar4[2] + 0x2c))(0);
        piVar4 = (int *)*piVar4;
        iVar6 = iVar6 + iVar2;
      } while (piVar4 != (int *)*piVar3);
    }
  }
  else {
    piVar4 = (int *)*piVar5;
    piVar7 = local_14;
    if (piVar4 != piVar5) {
      do {
        local_28 = piVar4[2];
        piVar5 = (int *)**(int **)(local_28 + 0x24);
        if (piVar5 != *(int **)(local_28 + 0x24)) {
          do {
            if (piVar5[3] == 0) {
              local_20[0] = operator_new(8);
              local_4._0_1_ = 1;
              if (local_20[0] == (int *)0x0) {
                piVar3 = (int *)0x0;
              }
              else {
                piVar3 = FUN_00458d60(local_20[0]);
              }
              piVar5[3] = (int)piVar3;
              local_4 = (uint)local_4._1_3_ << 8;
              piVar7 = local_14;
            }
            puVar1 = (undefined4 *)**(undefined4 **)piVar5[3];
            while( true ) {
              if (piVar5[3] == 0) {
                local_20[0] = operator_new(8);
                local_4._0_1_ = 2;
                if (local_20[0] == (int *)0x0) {
                  piVar3 = (int *)0x0;
                }
                else {
                  piVar3 = FUN_00458d60(local_20[0]);
                }
                piVar5[3] = (int)piVar3;
                local_4 = (uint)local_4._1_3_ << 8;
                piVar7 = local_14;
              }
              if (puVar1 == *(undefined4 **)piVar5[3]) break;
              local_2c = puVar1 + 2;
              if ((puVar1[5] == 0) || (*(int *)(puVar1[5] + 0x14) != 0)) {
LAB_0047f03e:
                puVar1 = (undefined4 *)*puVar1;
              }
              else {
                if (piVar7 == local_10) {
                  FUN_0049d660(&local_18,piVar7,&local_2c);
                  piVar7 = local_14;
                  goto LAB_0047f03e;
                }
                piVar3 = (int *)0x0;
                if (piVar7 != (int *)0x0) {
                  *piVar7 = (int)local_2c;
                  piVar3 = local_14;
                }
                piVar7 = piVar3 + 1;
                puVar1 = (undefined4 *)*puVar1;
                local_14 = piVar7;
              }
            }
            piVar5 = (int *)*piVar5;
            piVar3 = local_24;
          } while (piVar5 != (int *)*(int *)(local_28 + 0x24));
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)*piVar3);
    }
    piVar5 = local_18;
    iVar6 = local_38;
    if (((int)piVar7 - (int)local_18 & 0xfffffffcU) != 0) {
      pcVar9 = FUN_0047e650;
      uVar8 = 0;
      puVar1 = FUN_00463ba0(local_20,(int)piVar7 - (int)local_18 >> 2);
      FUN_0047f640(piVar5,piVar7,(undefined4 *)*puVar1,puVar1[1],uVar8,pcVar9);
      piVar5 = local_18;
      if (local_18 != local_14) {
        do {
          puVar1 = *(undefined4 **)(*piVar5 + 0xc);
          iVar6 = (**(code **)*puVar1)();
          local_30 = local_30 + iVar6;
          if (puVar1 != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1))(1);
          }
          iVar6 = local_38 + 1;
        } while ((local_30 < param_1) && (piVar5 = piVar5 + 1, local_38 = iVar6, piVar5 != local_14)
                );
      }
    }
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_18);
  ExceptionList = pvStack_c;
  return iVar6;
}


