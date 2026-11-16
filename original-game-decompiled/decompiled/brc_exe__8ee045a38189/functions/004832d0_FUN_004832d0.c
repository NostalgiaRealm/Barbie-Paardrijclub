
/* ==== FUN_004832d0 @ 004832d0 ==== 
 * signature: undefined __thiscall FUN_004832d0(void * param_1, int * param_2, undefined8 param_3, uint * param_4, int param_5, ushort * param_6, void * param_7)
 * body: 004832d0-0048368c
 */

void __thiscall
FUN_004832d0(void *param_1,int *param_2,undefined8 param_3,uint *param_4,int param_5,ushort *param_6
            ,void *param_7)

{
  int *piVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *local_40;
  uint *local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  uint *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  piVar1 = param_2;
  sVar4 = (short)param_3;
  local_34 = CONCAT22((short)((uint)in_EAX >> 0x10),param_3._6_2_ >> 3);
  iVar7 = (int)(short)param_3;
  local_40 = (int *)0x0;
  local_10 = 0;
  local_c = 0xffffffff;
  piVar2 = FUN_00483200(param_1,iVar7 * 4,1,(int *)&local_40);
  local_14 = (int)piVar2 - DAT_008253ec;
  uVar5 = (uint)param_3._2_2_;
  uVar6 = (int)uVar5 >> 0x1f;
  local_38 = (int)(uVar5 + (uVar6 & 0x1f)) >> 5;
  iVar3 = ((uVar5 ^ uVar6) - uVar6 & 0x1f ^ uVar6) - uVar6;
  if (iVar3 == 0) {
    local_20 = 0xffffffff;
  }
  else {
    local_38 = local_38 + 1;
    uVar5 = -1 << (0x20U - (char)iVar3 & 0x1f);
    local_20 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8;
  }
  param_5 = param_5 - (short)local_38;
  local_3c = param_4;
  if (param_6 != (ushort *)0x0) {
    local_24 = operator_new((int)(short)local_38 << 2);
  }
  if (sVar4 != 0) {
    local_4 = -(int)param_3._4_2_;
    local_28 = 0;
    local_2c = 0;
    local_30 = piVar1;
    local_18 = iVar7;
    do {
      iVar3 = local_34;
      uVar5 = DAT_008253e8;
      param_2 = local_30;
      local_8 = DAT_008253e8;
      *(uint *)(local_14 + DAT_008253ec + local_2c) = DAT_008253e8;
      DAT_008253e4 = 0;
      if (param_6 != (ushort *)0x0) {
        FUN_004945f0(param_7,param_3._2_2_,local_24,local_30,param_6,(short)local_34,(short)local_28
                     ,(short *)&local_10,(short)local_38);
        local_3c = local_24;
      }
      sVar4 = (short)local_38;
      uVar6 = DAT_008253e8;
      iVar7 = local_38;
      while (local_1c = iVar7, DAT_008253e8 = uVar6, sVar4 != 0) {
        if ((param_6 == (ushort *)0x0) && (param_4 == (uint *)0x0)) {
          if ((short)iVar7 == 1) {
            local_3c = &local_20;
          }
          else {
            local_3c = &local_c;
          }
        }
        uVar5 = *local_3c;
        if (uVar5 == 0) {
          if ((local_40 == (int *)0x0) || ((short)*local_40 != 0)) {
            iVar3 = 0;
            if ((uVar6 & 3) != 0) {
              iVar3 = 4 - (uVar6 & 3);
            }
            DAT_008253e8 = uVar6 + 8 + iVar3;
            if (DAT_008253f0 < (int)DAT_008253e8) {
              uVar5 = (int)DAT_008253e8 >> 0x1f;
              iVar7 = DAT_008253e8 +
                      (0x100 - (((DAT_008253e8 ^ uVar5) - uVar5 & 0xff ^ uVar5) - uVar5));
              (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x10))();
              (**(code **)(**(int **)((int)param_1 + 0x3c) + 8))(iVar7);
              DAT_008253ec = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0xc))();
              DAT_008253f0 = iVar7;
            }
            local_40 = (int *)(DAT_008253ec + uVar6);
            *local_40 = iVar3;
            local_40 = (int *)((int)local_40 + iVar3 + 4);
            *(short *)local_40 = 0;
            *(short *)((int)local_40 + 2) = (short)(local_34 << 5);
            iVar3 = local_34;
          }
          else {
            *(short *)((int)local_40 + 2) = *(short *)((int)local_40 + 2) + (short)(iVar3 << 5);
          }
          param_2 = param_2 + (short)iVar3 * 8;
          iVar7 = local_1c;
        }
        else {
          sVar4 = (short)iVar3;
          if (sVar4 == 1) {
            FUN_00483a20(param_1,&param_2,uVar5,(int *)&local_40);
          }
          else if (sVar4 == 2) {
            FUN_00484110(param_1,&param_2,uVar5,(uint *)&local_40);
          }
          else if (sVar4 == 4) {
            FUN_00484800(param_1,&param_2,uVar5,(uint *)&local_40);
          }
        }
        if ((param_4 != (uint *)0x0) || (param_6 != (ushort *)0x0)) {
          local_3c = local_3c + 1;
        }
        iVar7 = iVar7 + -1;
        uVar5 = local_8;
        uVar6 = DAT_008253e8;
        sVar4 = (short)iVar7;
      }
      local_3c = local_3c + param_5;
      if ((local_40 == (int *)0x0) || ((short)*local_40 != 0)) {
        sVar4 = 1;
      }
      else {
        sVar4 = 0;
        DAT_008253e8 = uVar6 - 4;
      }
      local_40 = FUN_00483200(param_1,2,sVar4,(int *)&local_40);
      *(undefined2 *)local_40 = 4;
      if (DAT_008253e4 != 0) {
        FUN_00483690((int *)(uVar5 + DAT_008253ec));
      }
      local_30 = (int *)((int)local_30 - local_4);
      local_2c = local_2c + 4;
      local_28 = local_28 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  if (param_6 != (ushort *)0x0) {
    FUN_007dd9e0(local_24);
  }
  return;
}


