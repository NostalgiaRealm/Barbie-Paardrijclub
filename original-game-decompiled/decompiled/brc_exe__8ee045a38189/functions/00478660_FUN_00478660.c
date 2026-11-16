
/* ==== FUN_00478660 @ 00478660 ==== 
 * signature: int __thiscall FUN_00478660(void * this, undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 00478660-0047893f
 */

int __thiscall FUN_00478660(void *this,undefined4 param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int local_20;
  int local_1c;
  int local_18;
  
  iVar3 = *(int *)(param_2 + 0xc);
  sVar1 = *(short *)(iVar3 + 0x28);
  sVar2 = *(short *)(iVar3 + 0x2a);
  iVar4 = param_3[2];
  iVar9 = *(int *)((int)this + 0x30);
  local_18 = 0;
  local_20 = (int)param_3[3] / *(int *)((int)this + 0x34);
  if (0 < sVar2) {
    do {
      local_1c = 0;
      param_2 = iVar4 / iVar9;
      if (0 < sVar1) {
        do {
          if (*(int *)((int)this + 0x28) <= param_2) {
            param_2 = 0;
          }
          if (*(int *)((int)this + 0x2c) <= local_20) {
            local_20 = 0;
          }
          iVar8 = *(int *)(*(int *)((int)this + 0x24) +
                          (local_20 * *(int *)((int)this + 0x28) + param_2) * 4);
          if (iVar8 == 0) {
LAB_004787c7:
            iVar8 = (**(code **)(*(int *)this + 0x24))(param_2,local_20);
            if (iVar8 != 0) {
              piVar10 = *(int **)(iVar8 + 0xc);
              if (piVar10 == (int *)0x0) {
                iVar6 = *(int *)(iVar8 + 8);
              }
              else {
                if (((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) &&
                   ((**(code **)(*(int *)*piVar10 + 0xc))(0x43616e76,piVar10[2]), piVar10[1] == 0))
                {
                  iVar6 = FUN_00479fa0((void *)(*piVar10 + 0x10),0x43616e76,piVar10[2]);
                  piVar10[1] = iVar6;
                }
                iVar6 = *(int *)(piVar10[1] + 0xc);
              }
              if (iVar6 != 0) {
                piVar10 = *(int **)(iVar8 + 0xc);
                uVar5 = *(undefined4 *)(iVar3 + 0x24);
                if (piVar10 == (int *)0x0) {
                  piVar10 = *(int **)(iVar8 + 8);
                }
                else {
                  if (((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) &&
                     ((**(code **)(*(int *)*piVar10 + 0xc))(0x43616e76,piVar10[2]), piVar10[1] == 0)
                     ) {
                    iVar8 = *(int *)(*piVar10 + 0x10);
                    uVar7 = (**(code **)(iVar8 + 0x30))(0x43616e76,piVar10[2]);
                    iVar8 = (**(code **)(iVar8 + 0x34))(uVar7);
                    piVar10[1] = iVar8;
                  }
                  piVar10 = *(int **)(piVar10[1] + 0xc);
                }
                (**(code **)(*piVar10 + 0x1c))(uVar5,local_1c,local_18,0);
              }
            }
          }
          else {
            piVar10 = *(int **)(iVar8 + 0xc);
            if (piVar10 == (int *)0x0) {
              iVar6 = *(int *)(iVar8 + 8);
            }
            else {
              if (((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) &&
                 ((**(code **)(*(int *)*piVar10 + 0xc))(0x43616e76,piVar10[2]), piVar10[1] == 0)) {
                iVar6 = FUN_00479fa0((void *)(*piVar10 + 0x10),0x43616e76,piVar10[2]);
                piVar10[1] = iVar6;
              }
              iVar6 = *(int *)(piVar10[1] + 0xc);
            }
            if (iVar6 == 0) goto LAB_004787c7;
            piVar10 = *(int **)(iVar8 + 0xc);
            uVar5 = *(undefined4 *)(iVar3 + 0x24);
            if (piVar10 == (int *)0x0) {
              piVar10 = *(int **)(iVar8 + 8);
            }
            else {
              if (((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) &&
                 ((**(code **)(*(int *)*piVar10 + 0xc))(0x43616e76,piVar10[2]), piVar10[1] == 0)) {
                iVar8 = *(int *)(*piVar10 + 0x10);
                uVar7 = (**(code **)(iVar8 + 0x30))(0x43616e76,piVar10[2]);
                iVar8 = (**(code **)(iVar8 + 0x34))(uVar7);
                piVar10[1] = iVar8;
              }
              piVar10 = *(int **)(piVar10[1] + 0xc);
            }
            (**(code **)(*piVar10 + 0x1c))(uVar5,local_1c,local_18,0);
          }
          local_1c = local_1c + *(int *)((int)this + 0x30);
          param_2 = param_2 + 1;
        } while (local_1c < sVar1);
      }
      local_18 = local_18 + *(int *)((int)this + 0x34);
      local_20 = local_20 + 1;
    } while (local_18 < sVar2);
  }
  param_3[1] = 0;
  *param_3 = 0;
  iVar8 = (int)param_3[2] % *(int *)((int)this + 0x30);
  iVar4 = param_3[3];
  iVar9 = iVar4 / *(int *)((int)this + 0x34);
  iVar6 = iVar4 % *(int *)((int)this + 0x34);
  if ((iVar8 != 0) || (iVar6 != 0)) {
    param_3[2] = param_3[2] - iVar8;
    param_3[3] = iVar4 - iVar6;
    iVar9 = (**(code **)(*(int *)this + 0x30))(param_1,param_3,iVar8,iVar6,iVar3);
  }
  *(undefined2 *)((int)this + 0x20) = 0;
  return iVar9;
}


