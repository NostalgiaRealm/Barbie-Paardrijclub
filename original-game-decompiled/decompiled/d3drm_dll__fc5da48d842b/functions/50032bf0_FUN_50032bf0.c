
/* ==== FUN_50032bf0 @ 50032bf0 ==== 
 * signature: undefined __cdecl FUN_50032bf0(int param_1, int param_2, int param_3, int param_4, float param_5, uint param_6)
 * body: 50032bf0-50032f3a
 */

void __cdecl
FUN_50032bf0(int param_1,int param_2,int param_3,int param_4,float param_5,uint param_6)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined1 *puVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  uint local_14;
  int local_8;
  uint local_4;
  
  iVar10 = 0;
  fVar3 = 1.0 - param_5;
  uVar9 = 0;
  iVar8 = param_2 + 0x10;
  iVar4 = param_3 + 0x10;
  local_14 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      puVar6 = (undefined1 *)(uVar9 * 5 + *(int *)(param_1 + 0xc));
      switch(*puVar6) {
      case 0x26:
        local_14 = *(uint *)(iVar10 + iVar8);
        local_8 = *(int *)(puVar6 + 1);
        local_4 = uVar9 + 1;
        break;
      default:
        goto switchD_50032c54_caseD_27;
      case 0x49:
        *(undefined4 *)(param_4 + iVar10) = *(undefined4 *)(iVar10 + iVar8);
        break;
      case 0x4f:
        *(undefined4 *)(param_4 + iVar10) = *(undefined4 *)(iVar10 + iVar8);
        break;
      case 99:
        if ((local_14 == 0) || ((param_6 & 0x40) != 0)) {
          lVar14 = __ftol();
          lVar11 = __ftol();
          lVar12 = __ftol();
          lVar13 = __ftol();
          *(uint *)(param_4 + iVar10) =
               ((uint)lVar14 | (int)lVar11 << 0x10) << 8 | (int)lVar12 << 0x10 | (uint)lVar13;
        }
        break;
      case 0x69:
        _floor((double)((float)*(int *)(iVar10 + iVar4) * param_5 +
                        (float)*(int *)(iVar10 + iVar8) * fVar3 + 0.5));
        lVar14 = __ftol();
        *(int *)(param_4 + iVar10) = (int)lVar14;
        break;
      case 0x6e:
        pfVar2 = (float *)(iVar10 + iVar8);
        pfVar5 = (float *)(param_4 + iVar10);
        iVar1 = iVar10 + iVar8;
        pfVar7 = (float *)(iVar4 + iVar10);
        iVar10 = iVar10 + 0xc;
        *pfVar5 = *pfVar7 * param_5 + *pfVar2 * fVar3;
        pfVar5[1] = pfVar7[1] * param_5 + *(float *)(iVar1 + 4) * fVar3;
        pfVar5[2] = pfVar7[2] * param_5 + *(float *)(iVar1 + 8) * fVar3;
        D3DRMVectorNormalize(pfVar5);
        goto switchD_50032c54_caseD_27;
      case 0x71:
        pfVar2 = (float *)(iVar10 + iVar8);
        pfVar5 = (float *)(iVar4 + iVar10);
        iVar10 = iVar10 + 0x10;
        D3DRMQuaternionSlerp((float *)(param_4 + -0x10 + iVar10),pfVar2,pfVar5,param_5);
        goto switchD_50032c54_caseD_27;
      case 0x75:
        _floor((double)((float)*(uint *)(iVar10 + iVar4) * param_5 +
                        (float)*(uint *)(iVar10 + iVar8) * fVar3 + 0.5));
        lVar14 = __ftol();
        *(int *)(param_4 + iVar10) = (int)lVar14;
        break;
      case 0x76:
        *(float *)(param_4 + iVar10) =
             *(float *)(iVar10 + iVar4) * param_5 + *(float *)(iVar10 + iVar8) * fVar3;
      }
      iVar10 = iVar10 + 4;
switchD_50032c54_caseD_27:
      uVar9 = uVar9 + 1;
      if ((local_14 != 0) && (*(int *)(uVar9 * 5 + 1 + *(int *)(param_1 + 0xc)) != local_8)) {
        if (1 < local_14) {
          uVar9 = local_4;
        }
        local_14 = local_14 - 1;
      }
    } while (uVar9 < *(uint *)(param_1 + 0x14));
  }
  return;
}


