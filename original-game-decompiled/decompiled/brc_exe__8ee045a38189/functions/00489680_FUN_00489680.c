
/* ==== FUN_00489680 @ 00489680 ==== 
 * signature: undefined __cdecl FUN_00489680(int * param_1, short param_2, short param_3, int * param_4, uint * param_5, int param_6)
 * body: 00489680-00489993
 */

void __cdecl
FUN_00489680(int *param_1,short param_2,short param_3,int *param_4,uint *param_5,int param_6)

{
  short *psVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  int local_c;
  int local_8;
  
  local_8 = (int)param_2;
  piVar9 = (int *)((int)(param_1 + 2) + param_1[2] + 4 + local_8 * 4);
  if (param_2 == 0) {
    return;
  }
LAB_004896ab:
  _param_2 = param_4;
  uVar2 = *param_5;
  sVar3 = 0x1f;
  uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
  puVar8 = param_5;
  do {
    piVar9 = (int *)((int)piVar9 + *piVar9 + 4);
    switch((short)*piVar9) {
    case 0:
      psVar1 = (short *)((int)piVar9 + 2);
      _param_2 = (int *)((int)_param_2 + (int)*(short *)((int)piVar9 + 2));
      piVar9 = piVar9 + 1;
      uVar4 = ((*psVar1 >> 2) - sVar3) + 0x1f;
      uVar5 = uVar4;
      if (0x1f < uVar4) {
        uVar5 = uVar4 & 0x1f;
        uVar2 = puVar8[uVar4 >> 5];
        puVar8 = puVar8 + (uVar4 >> 5);
        uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
      }
      sVar3 = 0x1f - uVar5;
      break;
    case 1:
      iVar7 = piVar9[1];
      if (*(ushort *)((int)piVar9 + 2) >> 2 != 0) {
        param_1 = (int *)((ushort)((*(ushort *)((int)piVar9 + 2) >> 2) - 1) + 1);
        piVar6 = _param_2;
        do {
          if ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0) {
            *piVar6 = iVar7;
          }
          if (sVar3 == 0) {
            uVar2 = puVar8[1];
            puVar8 = puVar8 + 1;
            sVar3 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            sVar3 = sVar3 + -1;
          }
          piVar6 = piVar6 + 1;
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
      }
      _param_2 = (int *)((int)_param_2 + (int)*(short *)((int)piVar9 + 2));
      piVar9 = piVar9 + 2;
      break;
    case 2:
      piVar6 = piVar9 + 1;
      if (*(ushort *)((int)piVar9 + 2) >> 2 != 0) {
        iVar7 = (int)_param_2 - (int)piVar6;
        param_1 = (int *)((ushort)((*(ushort *)((int)piVar9 + 2) >> 2) - 1) + 1);
        do {
          if ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0) {
            *(int *)((int)piVar6 + iVar7) = *piVar6;
          }
          if (sVar3 == 0) {
            uVar2 = puVar8[1];
            puVar8 = puVar8 + 1;
            sVar3 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            sVar3 = sVar3 + -1;
          }
          piVar6 = piVar6 + 1;
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
      }
      _param_2 = (int *)((int)_param_2 + (int)*(short *)((int)piVar9 + 2));
      piVar9 = (int *)((int)piVar9 + *(short *)((int)piVar9 + 2) + 4);
      break;
    case 3:
      piVar6 = piVar9 + 2;
      param_1 = piVar6 + piVar9[1];
      if (*(ushort *)((int)piVar9 + 2) >> 2 != 0) {
        iVar7 = (int)_param_2 - (int)piVar6;
        local_c = (ushort)((*(ushort *)((int)piVar9 + 2) >> 2) - 1) + 1;
        do {
          if ((*param_1 == 0) && ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0)) {
            *(int *)((int)piVar6 + iVar7) = *piVar6;
          }
          if (sVar3 == 0) {
            uVar2 = puVar8[1];
            puVar8 = puVar8 + 1;
            sVar3 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            sVar3 = sVar3 + -1;
          }
          piVar6 = piVar6 + 1;
          param_1 = param_1 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      _param_2 = (int *)((int)_param_2 + (int)*(short *)((int)piVar9 + 2));
      piVar9 = (int *)((int)piVar9 + *(short *)((int)piVar9 + 2) * 2 + 8);
      break;
    case 4:
      goto switchD_004896ef_caseD_4;
    }
  } while( true );
switchD_004896ef_caseD_4:
  param_4 = (int *)((int)param_4 + (int)param_3);
  piVar9 = (int *)((int)piVar9 + 2);
  param_5 = (uint *)((int)param_5 + param_6);
  local_8 = local_8 + -1;
  if (local_8 == 0) {
    return;
  }
  goto LAB_004896ab;
}


