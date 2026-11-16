
/* ==== FUN_588845e0 @ 588845e0 ==== 
 * signature: float * __cdecl FUN_588845e0(int param_1, LPCSTR param_2, int * param_3, int * param_4, int * param_5, double * param_6)
 * body: 588845e0-58884d96
 */

float * __cdecl
FUN_588845e0(int param_1,LPCSTR param_2,int *param_3,int *param_4,int *param_5,double *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  LPSTR pCVar6;
  uint uVar7;
  double *pdVar8;
  float *pfVar9;
  float *pfVar10;
  uint local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  float *local_24;
  uint local_20;
  float local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  *param_4 = 0;
  *param_3 = 0;
  local_30 = (float *)0x0;
  if (param_1 != 0) {
    local_34 = 0;
    local_8 = *(int *)(param_1 + 0xc);
    if (local_8 == 0x16) {
      pdVar8 = *(double **)(param_1 + 0x38);
      if (pdVar8 < param_6) {
        local_20 = 0;
        local_18 = *(uint *)(param_1 + 0x40);
        if (local_18 != 0) {
          local_24 = (float *)0x0;
          do {
            iVar2 = *(int *)(*(int *)(param_1 + 0x48) + (int)local_24);
            if ((*(int *)(iVar2 + 0xc) == 0x15) &&
               (iVar2 = FUN_58883d20(*(LPCSTR *)(iVar2 + 0x38)), iVar2 == 0)) {
              FUN_58884ff0(0x13);
              *param_3 = 0;
              return (float *)0x0;
            }
            if (*(int *)(iVar2 + 0xc) == 0x12) {
              *(double **)(*(int *)(iVar2 + 0x38) + 0xc) = pdVar8;
            }
            else {
              *(double **)(iVar2 + 0x38) = pdVar8;
            }
            local_2c = FUN_588845e0(iVar2,param_2,(int *)&local_34,&local_28,&local_14,param_6);
            if ((local_2c == (float *)0x0) && (iVar3 = FUN_58884fe0(), iVar3 == 5)) {
              *param_3 = 0;
              return (float *)0x0;
            }
            if ((local_34 != 0) && (param_2 != (LPCSTR)0x0)) {
              if ((*(LPCSTR *)(iVar2 + 8) == (LPCSTR)0x0) ||
                 (iVar3 = lstrcmpiA(param_2,*(LPCSTR *)(iVar2 + 8)), iVar3 != 0)) {
                if (*(int *)(iVar2 + 0xc) == 0x12) {
                  local_34 = 0;
                  if (*local_2c != 0.0) {
                    FUN_58885ab0((int)*local_2c);
                  }
                }
                goto LAB_58884784;
              }
              iVar2 = FUN_58885a40((int *)&local_30,*param_3 + local_34);
              if (iVar2 != 0) {
                *param_3 = 0;
                return (float *)0x0;
              }
              iVar2 = *param_3;
              *param_3 = iVar2 + local_34;
              pfVar5 = local_2c;
              pfVar9 = (float *)((int)local_30 + iVar2);
              for (uVar7 = local_34 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *pfVar9 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                pfVar9 = pfVar9 + 1;
              }
              for (uVar7 = local_34 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined1 *)pfVar9 = *(undefined1 *)pfVar5;
                pfVar5 = (float *)((int)pfVar5 + 1);
                pfVar9 = (float *)((int)pfVar9 + 1);
              }
              *param_4 = *param_4 + local_28;
              FUN_58885ab0((int)local_2c);
              break;
            }
            iVar3 = FUN_58884dd0((int)(*param_3 + (int)local_30),local_14);
            iVar4 = FUN_58885a40((int *)&local_30,*param_3 + iVar3 + local_34);
            if (iVar4 != 0) {
              FUN_58885ab0((int)local_2c);
              *param_3 = 0;
              return (float *)0x0;
            }
            iVar4 = *param_3;
            *param_3 = iVar4 + iVar3 + local_34;
            pfVar5 = local_2c;
            pfVar9 = (float *)((int)local_30 + iVar4 + iVar3);
            for (uVar7 = local_34 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pfVar9 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar9 = pfVar9 + 1;
            }
            for (uVar7 = local_34 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined1 *)pfVar9 = *(undefined1 *)pfVar5;
              pfVar5 = (float *)((int)pfVar5 + 1);
              pfVar9 = (float *)((int)pfVar9 + 1);
            }
LAB_58884784:
            pdVar8 = (double *)((int)pdVar8 + local_28);
            *param_4 = *param_4 + local_28;
            if (local_2c != (float *)0x0) {
              FUN_58885ab0((int)local_2c);
            }
            if (*(int *)(iVar2 + 0xc) == 0x12) {
              *(undefined4 *)(*(int *)(iVar2 + 0x38) + 0xc) = 0;
            }
            else {
              *(undefined4 *)(iVar2 + 0x38) = 0;
            }
            local_24 = (float *)((int)local_24 + 4);
            local_20 = local_20 + 1;
          } while (local_20 < local_18);
        }
      }
    }
    else if (local_8 == 0x12) {
      local_c = *(int *)(param_1 + 0x38);
      iVar2 = 0;
      local_1c = 0.0;
      if (*(double **)(local_c + 0xc) < param_6) {
        local_18 = 0;
        local_4 = 0;
        local_10 = 1;
        *(double **)(*(int *)(param_1 + 0x20) + 0x38) = *(double **)(local_c + 0xc);
        if (*(short *)(local_c + 8) != 0) {
          local_20 = 0;
          pfVar5 = local_2c;
          do {
            piVar1 = *(int **)(*(int *)(local_c + 0x10) + local_20);
            if (*piVar1 != 0) {
              local_34 = 0;
              local_2c = *(float **)(*(int *)(param_1 + 0x20) + 0x38);
              for (iVar3 = *(int *)(param_1 + 0x3c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x3c)) {
                if (local_34 != 0) goto LAB_588849aa;
                pfVar5 = FUN_588845e0(iVar3,(LPCSTR)*piVar1,(int *)&local_34,&local_28,&local_14,
                                      param_6);
                if ((pfVar5 == (float *)0x0) && (iVar4 = FUN_58884fe0(), iVar4 == 5)) {
                  *param_3 = 0;
                  return (float *)0x0;
                }
              }
              if (local_34 == 0) {
                piVar1[1] = 0;
                iVar3 = FUN_58884fe0();
                if (iVar3 == 0) {
                  FUN_58884ff0(0x14);
                  *param_3 = 0;
                  return (float *)0x0;
                }
              }
              else {
LAB_588849aa:
                piVar1[1] = (int)*pfVar5;
                FUN_58885ab0((int)pfVar5);
              }
              *(float **)(*(int *)(param_1 + 0x20) + 0x38) = local_2c;
            }
            local_24 = (float *)0x0;
            local_10 = piVar1[1] * local_10;
            local_2c = (float *)(local_10 - local_18);
            local_18 = local_10;
            if (local_2c != (float *)0x0) {
              do {
                pfVar5 = FUN_588845e0(*(int *)(param_1 + 0x20),(LPCSTR)0x0,(int *)&local_34,
                                      &local_28,&local_14,param_6);
                if ((pfVar5 == (float *)0x0) && (iVar3 = FUN_58884fe0(), iVar3 == 5)) {
                  *param_3 = 0;
                  return (float *)0x0;
                }
                if (local_34 == 0) {
                  local_14 = 0x12;
                  pfVar5 = (float *)0x0;
                  iVar3 = FUN_58884fe0();
                  if (iVar3 != 0) {
                    *param_3 = 0;
                    if (local_1c != 0.0) {
                      FUN_58885ab0((int)local_1c);
                    }
                    return (float *)0x0;
                  }
                }
                iVar3 = FUN_58884dd0((int)local_1c + iVar2,local_14);
                iVar3 = iVar2 + iVar3;
                iVar2 = FUN_58885a40((int *)&local_1c,local_34 + iVar3);
                if (iVar2 != 0) {
                  FUN_58885ab0((int)pfVar5);
                  *param_3 = 0;
                  return (float *)0x0;
                }
                iVar2 = iVar3 + local_34;
                pfVar9 = pfVar5;
                pfVar10 = (float *)((int)local_1c + iVar3);
                for (uVar7 = local_34 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *pfVar10 = *pfVar9;
                  pfVar9 = pfVar9 + 1;
                  pfVar10 = pfVar10 + 1;
                }
                for (uVar7 = local_34 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *(undefined1 *)pfVar10 = *(undefined1 *)pfVar9;
                  pfVar9 = (float *)((int)pfVar9 + 1);
                  pfVar10 = (float *)((int)pfVar10 + 1);
                }
                FUN_58885ab0((int)pfVar5);
                *param_4 = *param_4 + local_28;
                local_24 = (float *)((int)local_24 + 1);
                *(int *)(*(int *)(param_1 + 0x20) + 0x38) =
                     *(int *)(*(int *)(param_1 + 0x20) + 0x38) + local_28;
              } while (local_24 < local_2c);
            }
            local_20 = local_20 + 4;
            local_4 = local_4 + 1;
          } while (local_4 < *(ushort *)(local_c + 8));
        }
        iVar2 = FUN_588859f0((int *)&local_30,4);
        if (iVar2 != 0) {
          FUN_58885ab0((int)local_1c);
          *param_3 = 0;
          return (float *)0x0;
        }
        *local_30 = local_1c;
        *param_3 = *param_3 + 4;
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x38) = 0;
      }
    }
    else if (*(int *)(param_1 + 0x20) == 0) {
      pdVar8 = *(double **)(param_1 + 0x38);
      if (pdVar8 < param_6) {
        local_34 = *(uint *)(param_1 + 0x14);
        iVar2 = FUN_588859f0((int *)&local_30,local_34);
        if (iVar2 != 0) {
          *param_3 = 0;
          return (float *)0x0;
        }
        switch(local_8) {
        case 7:
          *(undefined2 *)local_30 = *(undefined2 *)pdVar8;
          *param_4 = 4;
          break;
        case 8:
          *local_30 = *(float *)pdVar8;
          *param_4 = 4;
          break;
        case 9:
          *local_30 = (float)*pdVar8;
          *param_4 = 8;
          break;
        case 10:
          local_30[1] = *(float *)((int)pdVar8 + 4);
          *local_30 = *(float *)pdVar8;
          *param_4 = 8;
          break;
        case 0xb:
          *(undefined1 *)local_30 = *(undefined1 *)pdVar8;
          *param_4 = 4;
          break;
        case 0xc:
          *(undefined1 *)local_30 = *(undefined1 *)pdVar8;
          *param_4 = 4;
          break;
        case 0xd:
          *(undefined2 *)local_30 = *(undefined2 *)pdVar8;
          *param_4 = 4;
          break;
        case 0xe:
        case 0x10:
          *local_30 = *(float *)pdVar8;
          *param_4 = 4;
          break;
        case 0xf:
        case 0x11:
          pCVar6 = FUN_58885b50(*(LPCSTR *)pdVar8);
          *local_30 = (float)pCVar6;
          *param_4 = 4;
          break;
        default:
          local_34 = 0;
          *param_4 = 0;
          FUN_58885ab0((int)local_30);
          local_30 = (float *)0x0;
        }
        *param_3 = *param_3 + local_34;
      }
    }
    else if (*(double **)(param_1 + 0x38) < param_6) {
      *(double **)(*(int *)(param_1 + 0x20) + 0x38) = *(double **)(param_1 + 0x38);
      local_30 = FUN_588845e0(*(int *)(param_1 + 0x20),(LPCSTR)0x0,param_3,param_4,param_5,param_6);
      if ((local_30 == (float *)0x0) && (iVar2 = FUN_58884fe0(), iVar2 == 5)) {
        *param_3 = 0;
        return (float *)0x0;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x38) = 0;
    }
    *param_5 = local_8;
  }
  return local_30;
}


