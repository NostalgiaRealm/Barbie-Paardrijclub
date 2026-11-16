
/* ==== FUN_00488230 @ 00488230 ==== 
 * signature: undefined __cdecl FUN_00488230(undefined1 * param_1, short param_2, short param_3, undefined1 * param_4, uint * param_5, int param_6)
 * body: 00488230-0048852e
 */

void __cdecl
FUN_00488230(undefined1 *param_1,short param_2,short param_3,undefined1 *param_4,uint *param_5,
            int param_6)

{
  short *psVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int local_c;
  int local_8;
  
  local_8 = (int)param_2;
  piVar8 = (int *)((int)(param_1 + 8) + *(int *)(param_1 + 8) + 4 + local_8 * 4);
  if (param_2 == 0) {
    return;
  }
LAB_0048825c:
  param_1 = param_4;
  uVar2 = *param_5;
  sVar3 = 0x1f;
  uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
  puVar9 = param_5;
  do {
    piVar8 = (int *)((int)piVar8 + *piVar8 + 4);
    switch((short)*piVar8) {
    case 0:
      psVar1 = (short *)((int)piVar8 + 2);
      param_1 = param_1 + *(short *)((int)piVar8 + 2);
      piVar8 = piVar8 + 1;
      uVar4 = (*psVar1 - sVar3) + 0x1f;
      uVar5 = uVar4;
      if (0x1f < uVar4) {
        uVar5 = uVar4 & 0x1f;
        uVar2 = puVar9[uVar4 >> 5];
        puVar9 = puVar9 + (uVar4 >> 5);
        uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
      }
      sVar3 = 0x1f - uVar5;
      break;
    case 1:
      iVar7 = piVar8[1];
      if (*(short *)((int)piVar8 + 2) != 0) {
        local_c = (ushort)(*(short *)((int)piVar8 + 2) - 1) + 1;
        puVar6 = param_1;
        do {
          if ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0) {
            *puVar6 = (char)iVar7;
          }
          if (sVar3 == 0) {
            uVar2 = puVar9[1];
            puVar9 = puVar9 + 1;
            sVar3 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            sVar3 = sVar3 + -1;
          }
          puVar6 = puVar6 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      param_1 = param_1 + *(short *)((int)piVar8 + 2);
      piVar8 = piVar8 + 2;
      break;
    case 2:
      piVar10 = piVar8 + 1;
      if (*(short *)((int)piVar8 + 2) != 0) {
        iVar7 = (int)param_1 - (int)piVar10;
        _param_2 = (int *)((ushort)(*(short *)((int)piVar8 + 2) - 1) + 1);
        do {
          if ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0) {
            *(char *)((int)piVar10 + iVar7) = (char)*piVar10;
          }
          if (sVar3 == 0) {
            uVar2 = puVar9[1];
            puVar9 = puVar9 + 1;
            sVar3 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            sVar3 = sVar3 + -1;
          }
          piVar10 = (int *)((int)piVar10 + 1);
          _param_2 = (int *)((int)_param_2 + -1);
        } while (_param_2 != (int *)0x0);
      }
      param_1 = param_1 + *(short *)((int)piVar8 + 2);
      piVar8 = (int *)((int)piVar8 + *(short *)((int)piVar8 + 2) + 4);
      break;
    case 3:
      piVar10 = piVar8 + 2;
      _param_2 = piVar10 + piVar8[1];
      if (*(short *)((int)piVar8 + 2) != 0) {
        iVar7 = (int)param_1 - (int)piVar10;
        local_c = (ushort)(*(short *)((int)piVar8 + 2) - 1) + 1;
        do {
          if (((char)*_param_2 == '\0') && ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0)) {
            *(char *)((int)piVar10 + iVar7) = (char)*piVar10;
          }
          if (sVar3 == 0) {
            uVar2 = puVar9[1];
            puVar9 = puVar9 + 1;
            sVar3 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            sVar3 = sVar3 + -1;
          }
          piVar10 = (int *)((int)piVar10 + 1);
          _param_2 = (int *)((int)_param_2 + 1);
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      param_1 = param_1 + *(short *)((int)piVar8 + 2);
      piVar8 = (int *)((int)piVar8 + *(short *)((int)piVar8 + 2) * 2 + 8);
      break;
    case 4:
      goto switchD_004882a2_caseD_4;
    }
  } while( true );
switchD_004882a2_caseD_4:
  param_4 = param_4 + param_3;
  piVar8 = (int *)((int)piVar8 + 2);
  param_5 = (uint *)((int)param_5 + param_6);
  local_8 = local_8 + -1;
  if (local_8 == 0) {
    return;
  }
  goto LAB_0048825c;
}


