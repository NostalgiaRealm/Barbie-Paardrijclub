
/* ==== FUN_004c5fc0 @ 004c5fc0 ==== 
 * signature: undefined4 __cdecl FUN_004c5fc0(ushort * param_1, ushort * param_2, ushort * param_3, ushort * param_4, int * param_5)
 * body: 004c5fc0-004c62cc
 */

undefined4 __cdecl
FUN_004c5fc0(ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4,int *param_5)

{
  ushort uVar1;
  int *piVar2;
  undefined2 uVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  longlong lVar9;
  int *local_c;
  int *local_8;
  
  piVar2 = param_5;
  uVar1 = *param_1;
  if ((short)*param_3 < (short)uVar1) {
    *param_1 = *param_3;
    *param_3 = uVar1;
    uVar1 = *param_2;
    *param_2 = *param_4;
    *param_4 = uVar1;
  }
  uVar3 = (undefined2)((uint)param_1 >> 0x10);
  if (param_5 != (int *)0x0) {
    if ((short)*param_1 < (short)*param_5) {
      param_5 = (int *)0x1;
    }
    else {
      param_5 = (int *)(((short)*param_1 < (short)param_5[1]) - 1 & 2);
    }
    uVar1 = *(ushort *)((int)piVar2 + 6);
    uVar5 = (uint)uVar1;
    if ((short)*param_2 < (short)uVar1) {
      if ((short)*param_2 < *(short *)((int)piVar2 + 2)) {
        param_5 = (int *)((uint)param_5 | 8);
      }
    }
    else {
      param_5 = (int *)((uint)param_5 | 4);
    }
    local_c = param_5;
    if ((short)*param_3 < (short)*piVar2) {
      local_8 = (int *)0x1;
    }
    else {
      local_8 = (int *)(((short)*param_3 < (short)piVar2[1]) - 1 & 2);
    }
    if ((short)*param_4 < (short)uVar1) {
      if ((short)*param_4 < *(short *)((int)piVar2 + 2)) {
        local_8 = (int *)((uint)local_8 | 8);
      }
    }
    else {
      local_8 = (int *)((uint)local_8 | 4);
    }
    puVar7 = param_2;
    puVar8 = param_2;
    if ((short)local_8 != 0 || (short)param_5 != 0) {
      do {
        uVar1 = (ushort)local_c;
        if (((ushort)local_8 & uVar1) != 0) {
          return (uint)param_1 & 0xffff0000;
        }
        piVar4 = local_8;
        if (uVar1 != 0) {
          piVar4 = local_c;
        }
        if (((uint)piVar4 & 1) == 0) {
          if (((uint)piVar4 & 2) == 0) {
            if (((uint)piVar4 & 4) == 0) {
              if (((uint)piVar4 & 8) == 0) goto LAB_004c6205;
              uVar6 = *param_1;
              puVar7 = (ushort *)(uint)*(ushort *)((int)piVar2 + 2);
            }
            else {
              puVar7 = (ushort *)(uVar5 - 1);
              uVar6 = *param_1;
            }
            lVar9 = __ftol();
            puVar8 = (ushort *)((uint)(ushort)lVar9 + (uint)uVar6);
          }
          else {
            uVar6 = *param_2;
            puVar8 = (ushort *)(uint)(ushort)((short)piVar2[1] - 1);
            lVar9 = __ftol();
            puVar7 = (ushort *)((uint)(ushort)lVar9 + (uint)uVar6);
          }
        }
        else {
          puVar8 = (ushort *)*piVar2;
          uVar6 = *param_2;
          lVar9 = __ftol();
          puVar7 = (ushort *)((uint)(ushort)lVar9 + (uint)uVar6);
        }
LAB_004c6205:
        param_5._0_2_ = (ushort)piVar4;
        uVar6 = (ushort)puVar7;
        if ((ushort)param_5 == uVar1) {
          *param_1 = (ushort)puVar8;
          *param_2 = uVar6;
          if ((short)*param_1 < (short)*piVar2) {
            local_c = (int *)0x1;
          }
          else {
            local_c = (int *)(((short)*param_1 < (short)piVar2[1]) - 1 & 2);
          }
          uVar5 = (uint)*(ushort *)((int)piVar2 + 6);
          if ((short)uVar6 < (short)*(ushort *)((int)piVar2 + 6)) {
            if ((short)uVar6 < *(short *)((int)piVar2 + 2)) {
              local_c = (int *)((uint)local_c | 8);
            }
          }
          else {
            local_c = (int *)((uint)local_c | 4);
          }
        }
        else {
          *param_3 = (ushort)puVar8;
          *param_4 = uVar6;
          if ((short)*param_3 < (short)*piVar2) {
            local_8 = (int *)0x1;
          }
          else {
            local_8 = (int *)(((short)*param_3 < (short)piVar2[1]) - 1 & 2);
          }
          uVar5 = (uint)*(ushort *)((int)piVar2 + 6);
          if ((short)uVar6 < (short)*(ushort *)((int)piVar2 + 6)) {
            if ((short)uVar6 < *(short *)((int)piVar2 + 2)) {
              local_8 = (int *)((uint)local_8 | 8);
            }
          }
          else {
            local_8 = (int *)((uint)local_8 | 4);
          }
        }
        if ((short)local_8 == 0 && (short)local_c == 0) {
          return CONCAT22(uVar3,1);
        }
      } while( true );
    }
  }
  return CONCAT22(uVar3,1);
}


