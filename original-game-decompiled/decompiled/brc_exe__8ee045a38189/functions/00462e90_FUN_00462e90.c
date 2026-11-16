
/* ==== FUN_00462e90 @ 00462e90 ==== 
 * signature: undefined __thiscall FUN_00462e90(void * this, uint param_1)
 * body: 00462e90-00463163
 */

void __thiscall FUN_00462e90(void *this,uint param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  char *in_stack_ffffff9c;
  short in_stack_ffffffa0;
  undefined4 uVar15;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eca18;
  local_c = ExceptionList;
  if (*(int *)((int)this + 8) == 0) {
    uVar15 = 0x398;
    ExceptionList = &local_c;
    FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_Stre_008078ac);
    puVar10 = FUN_00449b80(local_20,0x1c,0,in_stack_ffffff9c,in_stack_ffffffa0,uVar15);
    local_34 = *puVar10;
    local_4 = 0;
    local_30 = puVar10[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar2 = *(short *)(puVar10 + 3);
    FUN_0045f020(&local_2c,sVar2 + 1);
    pcVar11 = (char *)puVar10[2];
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar13 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar13 = ~uVar13;
    pcVar11 = pcVar14 + -uVar13;
    pcVar14 = local_2c;
    for (uVar12 = uVar13 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_24 = puVar10[4];
    local_28 = sVar2;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  else {
    uVar13 = *(uint *)(*(int *)((int)this + 8) + 4);
    if (param_1 != uVar13) {
      ExceptionList = &local_c;
      if (uVar13 != 0) {
        ExceptionList = &local_c;
        (**(code **)(*(int *)this + 0x10))();
      }
      uVar13 = *(uint *)(*(int *)((int)this + 8) + 4);
      if (param_1 < uVar13) {
        (**(code **)(*(int *)this + 0x68))();
      }
      else {
        if (uVar13 == 0) {
          piVar7 = *(int **)((int)this + 0x2c);
        }
        else {
          piVar7 = (int *)(**(code **)(*(int *)this + 0x8c))();
        }
        if ((piVar7 == *(int **)((int)this + 0x2c)) ||
           (uVar13 = piVar7[1] + *(int *)(*(int *)((int)this + 8) + 4), uVar13 < param_1)) {
          if (**(int **)((int)this + 8) != **(int **)(*(int *)((int)this + 0x20) + -4)) {
            iVar4 = *(int *)this;
            iVar8 = (**(code **)(iVar4 + 0x84))();
            if (iVar8 == *(int *)((int)this + 0x2c)) {
              (**(code **)(iVar4 + 0x6c))();
            }
            else {
              (**(code **)(iVar4 + 0x74))(*(undefined4 *)((int)this + 8));
            }
          }
        }
        else {
          piVar7[1] = uVar13 - param_1;
          *piVar7 = *piVar7 + (param_1 - *(int *)(*(int *)((int)this + 8) + 4));
          if (piVar7[1] == 0) {
            piVar3 = *(int **)((int)this + 0x2c);
            piVar6 = piVar7;
            while (piVar6 = piVar6 + 2, piVar6 != piVar3) {
              *piVar7 = *piVar6;
              piVar7[1] = piVar6[1];
              piVar7 = piVar7 + 2;
            }
            *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -8;
          }
        }
      }
      piVar7 = *(int **)((int)this + 8);
      if ((*piVar7 == 0) && (param_1 != 0)) {
        piVar3 = *(int **)(*(int *)((int)this + 0x20) + -4);
        iVar4 = *piVar3;
        if (iVar4 == 0) {
          *piVar7 = 8;
        }
        else {
          *piVar7 = piVar3[1] + iVar4;
        }
        puVar10 = *(undefined4 **)((int)this + 0x20);
        puVar5 = *(undefined4 **)((int)this + 0x1c);
        for (uVar13 = (int)puVar10 - (int)puVar5 >> 2; 0x1000 < uVar13; uVar13 = (int)uVar13 / 2) {
          FUN_007deeb5(0);
          puVar9 = operator_new(uVar13 * 4);
          if (puVar9 != (undefined4 *)0x0) goto LAB_00463035;
        }
        uStack_44 = 0x1000;
        puStack_40 = &DAT_00825418;
        FUN_00463b80(&puStack_3c,&puStack_40,&uStack_44);
        puVar9 = puStack_3c;
        uVar13 = uStack_38;
LAB_00463035:
        uStack_38 = uVar13;
        puStack_3c = puVar9;
        FUN_00463c10(puVar5,puVar10,puStack_3c,uStack_38,0,param_1);
      }
      *(uint *)(*(int *)((int)this + 8) + 4) = param_1;
      if (param_1 != 0) {
        if (**(int **)((int)this + 8) == **(int **)(*(int *)((int)this + 0x20) + -4)) {
          (**(code **)(**(int **)((int)this + 0xc) + 0x18))();
        }
        (**(code **)(*(int *)this + 0xc))();
      }
      *(undefined2 *)((int)this + 0x10) = 1;
    }
  }
  ExceptionList = local_c;
  return;
}


