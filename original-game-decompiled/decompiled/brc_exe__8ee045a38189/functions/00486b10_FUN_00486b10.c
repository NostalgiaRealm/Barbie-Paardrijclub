
/* ==== FUN_00486b10 @ 00486b10 ==== 
 * signature: undefined __cdecl FUN_00486b10(int param_1, short param_2, short param_3, ushort * param_4, int * param_5)
 * body: 00486b10-00486e40
 */

void __cdecl FUN_00486b10(int param_1,short param_2,short param_3,ushort *param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int *piVar8;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = (int)param_2;
  puVar6 = &DAT_00819358 + ((uint)param_5 & 0xffff) * 0x400;
  piVar8 = (int *)(param_1 + 8 + *(int *)(param_1 + 8) + 4 + local_8 * 4);
  if (param_2 == 0) {
    return;
  }
LAB_00486b4f:
  _param_2 = param_4;
  puVar5 = param_4;
  do {
    piVar8 = (int *)((int)piVar8 + *piVar8 + 4);
    switch((short)*piVar8) {
    case 0:
      puVar5 = (ushort *)((int)puVar5 + (int)*(short *)((int)piVar8 + 2));
      piVar8 = piVar8 + 1;
      _param_2 = puVar5;
      break;
    case 1:
      uVar3 = *(ushort *)((int)piVar8 + 2);
      uVar1 = *(ushort *)(piVar8 + 1);
      if (puVar6 == (undefined1 *)0x0) {
        if (uVar3 >> 1 != 0) {
          uVar7 = (uint)(uVar3 >> 1);
          do {
            *puVar5 = (ushort)((*puVar5 & 0xfffff7de) + (uVar1 & 0xfffff7de) >> 1);
            uVar7 = uVar7 - 1;
            puVar5 = puVar5 + 1;
          } while (uVar7 != 0);
        }
      }
      else if (uVar3 >> 1 != 0) {
        param_5 = (int *)((ushort)((uVar3 >> 1) - 1) + 1);
        do {
          uVar3 = *puVar5;
          *puVar5 = ((ushort)(byte)puVar6[(uint)(uVar3 >> 0xb) + (uVar1 >> 6 & 0xffffffe0)] << 5 |
                    (ushort)(byte)puVar6[(uVar3 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0)]) << 6 |
                    (ushort)(byte)puVar6[(uVar3 & 0x1f) + (uVar1 & 0x1f) * 0x20];
          param_5 = (int *)((int)param_5 + -1);
          puVar5 = puVar5 + 1;
        } while (param_5 != (int *)0x0);
      }
      puVar5 = (ushort *)((int)_param_2 + (int)*(short *)((int)piVar8 + 2));
      piVar8 = piVar8 + 2;
      _param_2 = puVar5;
      break;
    case 2:
      uVar3 = *(ushort *)((int)piVar8 + 2) >> 1;
      if (uVar3 != 0) {
        iVar2 = 4 - (int)puVar5;
        local_10 = (ushort)(uVar3 - 1) + 1;
        do {
          uVar3 = *(ushort *)((int)puVar5 + (int)piVar8 + iVar2);
          uVar1 = *puVar5;
          *puVar5 = ((ushort)(byte)puVar6[(uVar3 >> 1 & 0x3e0) + (uVar1 >> 6 & 0x1f)] |
                    (ushort)(byte)puVar6[(uint)(uVar1 >> 0xb) + (uVar3 >> 6 & 0xffffffe0)] << 5) <<
                    6 | (ushort)(byte)puVar6[(uVar3 & 0x1f) * 0x20 + (uVar1 & 0x1f)];
          puVar5 = puVar5 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      puVar5 = (ushort *)((int)_param_2 + (int)*(short *)((int)piVar8 + 2));
      piVar8 = (int *)((int)piVar8 + *(short *)((int)piVar8 + 2) + 4);
      _param_2 = puVar5;
      break;
    case 3:
      param_5 = piVar8 + piVar8[1] + 2;
      puVar4 = puVar5;
      if (*(ushort *)((int)piVar8 + 2) >> 1 != 0) {
        iVar2 = 8 - (int)puVar5;
        local_c = (ushort)((*(ushort *)((int)piVar8 + 2) >> 1) - 1) + 1;
        do {
          if ((short)*param_5 == 0) {
            uVar3 = *(ushort *)((int)puVar5 + (int)piVar8 + iVar2);
            uVar1 = *puVar5;
            *puVar5 = ((ushort)(byte)puVar6[(uVar3 >> 1 & 0x3e0) + (uVar1 >> 6 & 0x1f)] |
                      (ushort)(byte)puVar6[(uint)(uVar1 >> 0xb) + (uVar3 >> 6 & 0xffffffe0)] << 5)
                      << 6 | (ushort)(byte)puVar6[(uVar3 & 0x1f) * 0x20 + (uVar1 & 0x1f)];
          }
          puVar5 = puVar5 + 1;
          param_5 = (int *)((int)param_5 + 2);
          local_c = local_c + -1;
          puVar4 = _param_2;
        } while (local_c != 0);
      }
      puVar5 = (ushort *)((int)puVar4 + (int)*(short *)((int)piVar8 + 2));
      piVar8 = (int *)((int)piVar8 + *(short *)((int)piVar8 + 2) * 2 + 8);
      _param_2 = puVar5;
      break;
    case 4:
      goto switchD_00486b6b_caseD_4;
    }
  } while( true );
switchD_00486b6b_caseD_4:
  piVar8 = (int *)((int)piVar8 + 2);
  param_4 = (ushort *)((int)param_4 + (int)param_3);
  local_8 = local_8 + -1;
  if (local_8 == 0) {
    return;
  }
  goto LAB_00486b4f;
}


