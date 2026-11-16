
/* ==== FUN_004959d0 @ 004959d0 ==== 
 * signature: undefined __thiscall FUN_004959d0(void * this, int * param_1, int * param_2, int * param_3, int * param_4)
 * body: 004959d0-00495c80
 */

void __thiscall FUN_004959d0(void *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int *local_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_3c = *(int **)*param_2;
  if (local_3c != (int *)*param_2) {
    do {
      piVar5 = (int *)local_3c[2];
      if (piVar5[0x12] == 0) {
        local_30 = *param_1;
        local_2c = param_1[1];
        local_28 = param_1[2];
        local_24 = param_1[3];
        if (piVar5[6] != 0) {
          (**(code **)(*(int *)this + 0x30))(param_1,piVar5 + 5,param_3,param_4);
        }
        if (*(short *)((int)piVar5 + 0x82) != 0) {
          iVar9 = *(int *)((int)this + 8);
          local_10 = piVar5[0x2a];
          local_c = piVar5[0x2b];
          local_8 = piVar5[0x2c];
          iVar8 = piVar5[0x2d];
          lVar10 = __ftol();
          iVar7 = *(int *)(iVar9 + 0xac) - (int)lVar10;
          lVar10 = __ftol();
          iVar9 = *(int *)(iVar9 + 0xb0) - (int)lVar10;
          iVar6 = local_c + iVar9;
          iVar8 = iVar8 + iVar9;
          iVar9 = local_10 + iVar7;
          iVar7 = local_8 + iVar7;
          if ((((iVar8 <= local_2c) || (iVar7 <= local_30)) || (local_24 <= iVar6)) ||
             (local_28 <= iVar9)) goto LAB_00495c5f;
          if (local_30 <= iVar9) {
            local_30 = iVar9;
          }
          if (local_2c <= iVar6) {
            local_2c = iVar6;
          }
          if (iVar7 < local_28) {
            local_28 = iVar7;
          }
          if (iVar8 < local_24) {
            local_24 = iVar8;
          }
        }
        if ((short)piVar5[0x1f] == 0) {
          *(undefined2 *)((int)piVar5 + 0x7e) = 0;
          iStack_20 = piVar5[0x22];
          iStack_1c = piVar5[0x23];
          iStack_18 = piVar5[0x24];
          iStack_14 = piVar5[0x25];
          uVar4 = FUN_004960c0(this,(int)piVar5,&iStack_20,&local_30);
          if ((short)uVar4 == 0) {
            if (2 < *(int *)((int)this + 0x1c)) {
              piVar1 = (int *)piVar5[0x2f];
              piVar3 = (int *)*piVar1;
              while (piVar3 != piVar1) {
                piVar2 = (int *)*piVar3;
                *(int *)piVar3[1] = *piVar3;
                *(int *)(*piVar3 + 4) = piVar3[1];
                *piVar3 = (int)DAT_0080a4d4;
                DAT_0080a4d4 = piVar3;
                piVar5[0x30] = piVar5[0x30] + -1;
                piVar3 = piVar2;
              }
            }
          }
          else {
            iVar9 = *param_4;
            piStack_38 = piVar5;
            piVar5 = FUN_00496540();
            FUN_0045c3d0(piVar5 + 2,&piStack_38);
            *piVar5 = iVar9;
            piVar5[1] = *(int *)(iVar9 + 4);
            **(undefined4 **)(iVar9 + 4) = piVar5;
            *(int **)(iVar9 + 4) = piVar5;
            param_4[1] = param_4[1] + 1;
          }
        }
        else {
          *(undefined2 *)((int)piVar5 + 0x7e) = 1;
          if (*(int *)((int)this + 0x1c) < 3) {
            piStack_38 = piVar5;
            FUN_004965c0(param_3,&uStack_34,*param_3,(int *)&piStack_38);
          }
          iStack_20 = piVar5[0x22];
          iStack_1c = piVar5[0x23];
          iStack_18 = piVar5[0x24];
          iStack_14 = piVar5[0x25];
          if ((short)piVar5[0x20] == 0) {
            FUN_00495f70(this,&iStack_20,&local_30);
          }
          (**(code **)(*piVar5 + 0x68))(&iStack_20);
          FUN_00495f70(this,&iStack_20,&local_30);
        }
      }
LAB_00495c5f:
      local_3c = (int *)*local_3c;
    } while (local_3c != (int *)*param_2);
  }
  return;
}


