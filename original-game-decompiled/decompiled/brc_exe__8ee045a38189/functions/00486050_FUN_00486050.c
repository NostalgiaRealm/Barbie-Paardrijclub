
/* ==== FUN_00486050 @ 00486050 ==== 
 * signature: undefined __cdecl FUN_00486050(int param_1, short param_2, short param_3, ushort * param_4, int * param_5)
 * body: 00486050-0048637d
 */

void __cdecl FUN_00486050(int param_1,short param_2,short param_3,ushort *param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  uint uVar9;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = (int)param_2;
  puVar7 = &DAT_00819358 + ((uint)param_5 & 0xffff) * 0x400;
  piVar8 = (int *)(param_1 + 8 + *(int *)(param_1 + 8) + 4 + local_8 * 4);
  if (param_2 == 0) {
    return;
  }
LAB_0048608e:
  _param_2 = param_4;
  puVar6 = param_4;
  do {
    piVar8 = (int *)((int)piVar8 + *piVar8 + 4);
    switch((short)*piVar8) {
    case 0:
      puVar6 = (ushort *)((int)puVar6 + (int)*(short *)((int)piVar8 + 2));
      piVar8 = piVar8 + 1;
      _param_2 = puVar6;
      break;
    case 1:
      uVar3 = *(ushort *)((int)piVar8 + 2);
      uVar1 = *(ushort *)(piVar8 + 1);
      uVar4 = (uint)uVar1;
      if (puVar7 == (undefined1 *)0x0) {
        if (uVar3 >> 1 != 0) {
          uVar9 = (uint)(uVar3 >> 1);
          do {
            *puVar6 = (ushort)((int)((*puVar6 & 0xfffffbde) + (uVar4 & 0xfbde)) >> 1);
            uVar9 = uVar9 - 1;
            puVar6 = puVar6 + 1;
          } while (uVar9 != 0);
        }
      }
      else if (uVar3 >> 1 != 0) {
        param_1 = (ushort)((uVar3 >> 1) - 1) + 1;
        do {
          uVar3 = *puVar6;
          *puVar6 = ((ushort)(byte)puVar7[(uVar3 >> 5 & 0x1f) + (uVar4 & 0x3e0)] |
                    (ushort)(byte)puVar7[(uint)(uVar3 >> 10) + (uVar1 >> 5 & 0xffffffe0)] << 5) << 5
                    | (ushort)(byte)puVar7[(uVar3 & 0x1f) + (uVar4 & 0x1f) * 0x20];
          param_1 = param_1 + -1;
          puVar6 = puVar6 + 1;
        } while (param_1 != 0);
      }
      puVar6 = (ushort *)((int)_param_2 + (int)*(short *)((int)piVar8 + 2));
      piVar8 = piVar8 + 2;
      _param_2 = puVar6;
      break;
    case 2:
      if (*(ushort *)((int)piVar8 + 2) >> 1 != 0) {
        iVar2 = 4 - (int)puVar6;
        local_10 = (ushort)((*(ushort *)((int)piVar8 + 2) >> 1) - 1) + 1;
        do {
          uVar3 = *(ushort *)((int)puVar6 + (int)piVar8 + iVar2);
          uVar1 = *puVar6;
          *puVar6 = ((ushort)(byte)puVar7[(uVar3 & 0x3e0) + (uVar1 >> 5 & 0x1f)] |
                    (ushort)(byte)puVar7[(uint)(uVar1 >> 10) + (uVar3 >> 5 & 0xffffffe0)] << 5) << 5
                    | (ushort)(byte)puVar7[(uVar3 & 0x1f) * 0x20 + (uVar1 & 0x1f)];
          puVar6 = puVar6 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      puVar6 = (ushort *)((int)_param_2 + (int)*(short *)((int)piVar8 + 2));
      piVar8 = (int *)((int)piVar8 + *(short *)((int)piVar8 + 2) + 4);
      _param_2 = puVar6;
      break;
    case 3:
      param_5 = piVar8 + piVar8[1] + 2;
      uVar3 = *(ushort *)((int)piVar8 + 2) >> 1;
      puVar5 = puVar6;
      if (uVar3 != 0) {
        iVar2 = 8 - (int)puVar6;
        local_c = (ushort)(uVar3 - 1) + 1;
        do {
          if ((short)*param_5 == 0) {
            uVar3 = *(ushort *)((int)puVar6 + (int)piVar8 + iVar2);
            uVar1 = *puVar6;
            *puVar6 = ((ushort)(byte)puVar7[(uVar3 & 0x3e0) + (uVar1 >> 5 & 0x1f)] |
                      (ushort)(byte)puVar7[(uint)(uVar1 >> 10) + (uVar3 >> 5 & 0xffffffe0)] << 5) <<
                      5 | (ushort)(byte)puVar7[(uVar3 & 0x1f) * 0x20 + (uVar1 & 0x1f)];
          }
          puVar6 = puVar6 + 1;
          param_5 = (int *)((int)param_5 + 2);
          local_c = local_c + -1;
          puVar5 = _param_2;
        } while (local_c != 0);
      }
      puVar6 = (ushort *)((int)puVar5 + (int)*(short *)((int)piVar8 + 2));
      piVar8 = (int *)((int)piVar8 + *(short *)((int)piVar8 + 2) * 2 + 8);
      _param_2 = puVar6;
      break;
    case 4:
      goto switchD_004860a8_caseD_4;
    }
  } while( true );
switchD_004860a8_caseD_4:
  piVar8 = (int *)((int)piVar8 + 2);
  param_4 = (ushort *)((int)param_4 + (int)param_3);
  local_8 = local_8 + -1;
  if (local_8 == 0) {
    return;
  }
  goto LAB_0048608e;
}


