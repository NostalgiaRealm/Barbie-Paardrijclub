
/* ==== FUN_0047e460 @ 0047e460 ==== 
 * signature: int __thiscall FUN_0047e460(void * this, uint param_1)
 * body: 0047e460-0047e64c
 */

int __thiscall FUN_0047e460(void *this,uint param_1)

{
  void **ppvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  int local_2c;
  uint local_28;
  undefined4 *local_24;
  int *local_20 [2];
  int *local_18;
  int *local_14;
  int *local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007ede1e;
  pvStack_c = ExceptionList;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_4 = 0;
  local_2c = 0;
  local_28 = 0;
  piVar5 = (int *)**(int **)((int)this + 0x24);
  ExceptionList = &pvStack_c;
  ppvVar1 = &pvStack_c;
  if (piVar5 != *(int **)((int)this + 0x24)) {
    do {
      if (piVar5[3] == 0) {
        local_20[0] = operator_new(8);
        local_4._0_1_ = 1;
        if (local_20[0] == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = FUN_00458d60(local_20[0]);
        }
        local_4 = (uint)local_4._1_3_ << 8;
        piVar5[3] = (int)piVar2;
      }
      puVar3 = (undefined4 *)**(undefined4 **)piVar5[3];
      while( true ) {
        if (piVar5[3] == 0) {
          local_20[0] = operator_new(8);
          local_4._0_1_ = 2;
          if (local_20[0] == (int *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = FUN_00458d60(local_20[0]);
          }
          local_4 = (uint)local_4._1_3_ << 8;
          piVar5[3] = (int)piVar2;
        }
        if (puVar3 == *(undefined4 **)piVar5[3]) break;
        local_24 = puVar3 + 2;
        if ((puVar3[5] == 0) || (*(int *)(puVar3[5] + 0x14) != 0)) {
LAB_0047e57b:
          puVar3 = (undefined4 *)*puVar3;
        }
        else if (param_1 == 0) {
          (**(code **)(*(int *)this + 0x48))(local_24);
          puVar3 = (undefined4 *)*puVar3;
          local_2c = local_2c + 1;
        }
        else {
          if (local_14 == local_10) {
            FUN_0049d660(&local_18,local_14,&local_24);
            goto LAB_0047e57b;
          }
          if (local_14 != (int *)0x0) {
            *local_14 = (int)local_24;
          }
          local_14 = local_14 + 1;
          puVar3 = (undefined4 *)*puVar3;
        }
      }
      piVar5 = (int *)*piVar5;
      ppvVar1 = ExceptionList;
    } while (piVar5 != (int *)*(int *)((int)this + 0x24));
  }
  ExceptionList = ppvVar1;
  piVar2 = local_14;
  piVar5 = local_18;
  if ((param_1 != 0) && (((int)local_14 - (int)local_18 & 0xfffffffcU) != 0)) {
    pcVar7 = FUN_0047e650;
    uVar6 = 0;
    puVar3 = FUN_00463ba0(local_20,(int)local_14 - (int)local_18 >> 2);
    FUN_0047f640(piVar5,piVar2,(undefined4 *)*puVar3,puVar3[1],uVar6,pcVar7);
    if (local_18 != local_14) {
      pcVar7 = *(code **)(*(int *)this + 0x48);
      piVar5 = local_18;
      do {
        iVar4 = (**(code **)**(undefined4 **)(*piVar5 + 0xc))();
        local_28 = local_28 + iVar4;
        (*pcVar7)(*piVar5);
        local_2c = local_2c + 1;
        if (param_1 <= local_28) break;
        piVar5 = piVar5 + 1;
      } while (piVar5 != local_14);
    }
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_18);
  ExceptionList = pvStack_c;
  return local_2c;
}


