
/* ==== FUN_00488c30 @ 00488c30 ==== 
 * signature: undefined __cdecl FUN_00488c30(int * param_1, short param_2, short param_3, undefined2 * param_4, uint * param_5, int param_6)
 * body: 00488c30-00488f48
 */

void __cdecl
FUN_00488c30(int *param_1,short param_2,short param_3,undefined2 *param_4,uint *param_5,int param_6)

{
  short *psVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  int local_c;
  int local_8;
  
  local_8 = (int)param_2;
  piVar10 = (int *)((int)(param_1 + 2) + param_1[2] + 4 + local_8 * 4);
  if (param_2 == 0) {
    return;
  }
LAB_00488c5b:
  _param_2 = param_4;
  uVar2 = *param_5;
  sVar3 = 0x1f;
  uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
  puVar9 = param_5;
  do {
    piVar10 = (int *)((int)piVar10 + *piVar10 + 4);
    switch((short)*piVar10) {
    case 0:
      psVar1 = (short *)((int)piVar10 + 2);
      _param_2 = (undefined2 *)((int)_param_2 + (int)*(short *)((int)piVar10 + 2));
      piVar10 = piVar10 + 1;
      uVar4 = ((*psVar1 >> 1) - sVar3) + 0x1f;
      uVar5 = uVar4;
      if (0x1f < uVar4) {
        uVar5 = uVar4 & 0x1f;
        uVar2 = puVar9[uVar4 >> 5];
        puVar9 = puVar9 + (uVar4 >> 5);
        uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
      }
      sVar3 = 0x1f - uVar5;
      break;
    case 1:
      iVar8 = piVar10[1];
      if (*(ushort *)((int)piVar10 + 2) >> 1 != 0) {
        param_1 = (int *)((ushort)((*(ushort *)((int)piVar10 + 2) >> 1) - 1) + 1);
        puVar6 = _param_2;
        do {
          if ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0) {
            *puVar6 = (short)iVar8;
          }
          if (sVar3 == 0) {
            uVar2 = puVar9[1];
            puVar9 = puVar9 + 1;
            sVar3 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
          }
          else {
            sVar3 = sVar3 + -1;
          }
          puVar6 = puVar6 + 1;
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
      }
      _param_2 = (undefined2 *)((int)_param_2 + (int)*(short *)((int)piVar10 + 2));
      piVar10 = piVar10 + 2;
      break;
    case 2:
      piVar7 = piVar10 + 1;
      if (*(ushort *)((int)piVar10 + 2) >> 1 != 0) {
        iVar8 = (int)_param_2 - (int)piVar7;
        param_1 = (int *)((ushort)((*(ushort *)((int)piVar10 + 2) >> 1) - 1) + 1);
        do {
          if ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0) {
            *(short *)((int)piVar7 + iVar8) = (short)*piVar7;
          }
          if (sVar3 == 0) {
            uVar2 = puVar9[1];
            puVar9 = puVar9 + 1;
            sVar3 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
          }
          else {
            sVar3 = sVar3 + -1;
          }
          piVar7 = (int *)((int)piVar7 + 2);
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
      }
      _param_2 = (undefined2 *)((int)_param_2 + (int)*(short *)((int)piVar10 + 2));
      piVar10 = (int *)((int)piVar10 + *(short *)((int)piVar10 + 2) + 4);
      break;
    case 3:
      piVar7 = piVar10 + 2;
      param_1 = piVar7 + piVar10[1];
      if (*(ushort *)((int)piVar10 + 2) >> 1 != 0) {
        iVar8 = (int)_param_2 - (int)piVar7;
        local_c = (ushort)((*(ushort *)((int)piVar10 + 2) >> 1) - 1) + 1;
        do {
          if (((short)*param_1 == 0) && ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0)) {
            *(short *)((int)piVar7 + iVar8) = (short)*piVar7;
          }
          if (sVar3 == 0) {
            uVar2 = puVar9[1];
            puVar9 = puVar9 + 1;
            sVar3 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
          }
          else {
            sVar3 = sVar3 + -1;
          }
          piVar7 = (int *)((int)piVar7 + 2);
          param_1 = (int *)((int)param_1 + 2);
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      _param_2 = (undefined2 *)((int)_param_2 + (int)*(short *)((int)piVar10 + 2));
      piVar10 = (int *)((int)piVar10 + *(short *)((int)piVar10 + 2) * 2 + 8);
      break;
    case 4:
      goto switchD_00488c9f_caseD_4;
    }
  } while( true );
switchD_00488c9f_caseD_4:
  param_4 = (undefined2 *)((int)param_4 + (int)param_3);
  piVar10 = (int *)((int)piVar10 + 2);
  param_5 = (uint *)((int)param_5 + param_6);
  local_8 = local_8 + -1;
  if (local_8 == 0) {
    return;
  }
  goto LAB_00488c5b;
}


