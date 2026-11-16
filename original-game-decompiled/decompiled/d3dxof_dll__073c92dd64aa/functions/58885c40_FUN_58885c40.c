
/* ==== FUN_58885c40 @ 58885c40 ==== 
 * signature: undefined4 * __cdecl FUN_58885c40(undefined4 * param_1, undefined4 param_2, LPCSTR param_3, undefined4 param_4, undefined4 * param_5, int * param_6)
 * body: 58885c40-58886028
 */

undefined4 * __cdecl
FUN_58885c40(undefined4 *param_1,undefined4 param_2,LPCSTR param_3,undefined4 param_4,
            undefined4 *param_5,int *param_6)

{
  uint uVar1;
  LPCSTR lpString1;
  LPCSTR lpString2;
  uint *puVar2;
  int *piVar3;
  LPSTR pCVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  undefined4 *local_4;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[3] = param_2;
    if (param_3 == (LPCSTR)0x0) {
      param_1[2] = 0;
    }
    else {
      pCVar4 = FUN_58885b50(param_3);
      param_1[2] = pCVar4;
    }
    puVar10 = param_1 + 1;
    *param_1 = param_4;
    if (param_5 != (undefined4 *)0x0) {
      param_4 = *param_5;
    }
    *puVar10 = param_4;
    param_1[8] = param_5;
    param_1[0x11] = 0;
    switch(param_2) {
    case 3:
      *puVar10 = &DAT_58896050;
      if (param_6 != (int *)0x0) {
        do {
          FUN_588862e0((int)param_1,*param_6);
          param_6 = (int *)param_6[1];
        } while (param_6 != (int *)0x0);
        return param_1;
      }
      break;
    default:
      param_1[0xe] = param_6;
      return param_1;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x10:
    case 0x13:
    case 0x15:
    case 0x17:
    case 0x18:
      param_1[0xe] = param_6;
      return param_1;
    case 0xf:
    case 0x11:
      if (param_6 != (int *)0x0) {
        pCVar4 = FUN_58885b50((LPCSTR)param_6);
        param_1[0xe] = pCVar4;
        return param_1;
      }
      break;
    case 0x12:
      param_1[0xe] = param_6;
      return param_1;
    case 0x14:
      local_10 = 0;
      local_c = 0;
      for (; param_6 != (int *)0x0; param_6 = (int *)param_6[1]) {
        iVar6 = *param_6;
        piVar3 = *(int **)(iVar6 + 0xc);
        if (piVar3 == (int *)0x5) {
LAB_58885e8c:
          if (piVar3 == (int *)0x4) {
LAB_58885e9d:
            local_4 = (undefined4 *)(*(int **)(iVar6 + 0x38))[2];
            local_14 = **(int **)(iVar6 + 0x38) << 2;
          }
          else if (piVar3 == (int *)0x5) {
            local_4 = (undefined4 *)(*(int **)(iVar6 + 0x38))[2];
            local_14 = **(int **)(iVar6 + 0x38) << 3;
          }
          else if (piVar3 == (int *)0x6) {
            puVar2 = *(uint **)(iVar6 + 0x38);
            iVar6 = 0;
            local_20 = 0;
            local_4 = (undefined4 *)puVar2[2];
            local_14 = *puVar2 * 4;
            if (*puVar2 != 0) {
              do {
                iVar6 = iVar6 + 4;
                FUN_58886330((int)param_1,*(undefined4 *)((puVar2[2] - 4) + iVar6));
                local_20 = local_20 + 1;
              } while (local_20 < *puVar2);
            }
            *puVar2 = 0;
          }
          iVar9 = local_c + local_14;
          iVar6 = FUN_58885a40(&local_10,iVar9);
          if (iVar6 != 0) {
            return (undefined4 *)0x0;
          }
          puVar10 = local_4;
          puVar12 = (undefined4 *)(local_c + local_10);
          for (uVar7 = local_14 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar12 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar12 = puVar12 + 1;
          }
          for (uVar7 = local_14 & 3; local_c = iVar9, uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          goto LAB_58885f4d;
        }
        if (piVar3 == (int *)0x4) goto LAB_58885e9d;
        if (piVar3 == (int *)0x6) goto LAB_58885e8c;
        uVar7 = 0;
        if (param_1[8] == 0) {
LAB_58885e7a:
          FUN_588862e0((int)param_1,*param_6);
        }
        else {
          uVar1 = *(uint *)(iVar6 + 0x40);
          bVar13 = false;
          if (uVar1 == 0) {
LAB_58885da3:
            bVar13 = true;
          }
          else {
            piVar5 = *(int **)(iVar6 + 0x48);
            do {
              if (*(int *)(*piVar5 + 0xc) != 0x18) break;
              piVar5 = piVar5 + 1;
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar1);
            local_1c = piVar3;
            if (uVar1 == uVar7) goto LAB_58885da3;
          }
          if (bVar13) goto LAB_58885e7a;
          if (*(int *)(param_1[8] + 0x24) != 1) {
            if ((*(int *)(param_1[8] + 0x24) == 2) && (piVar3 == (int *)0x14)) {
              local_18 = 0;
              local_8 = 0;
              local_20 = 0;
              do {
                if (*(uint *)(param_1[8] + 0x28) <= local_8) break;
                puVar10 = *(undefined4 **)(*(int *)(param_1[8] + 0x2c) + local_20);
                pcVar8 = (char *)puVar10[1];
                if (pcVar8 == (char *)0x0) {
LAB_58885e21:
                  lpString1 = (LPCSTR)*puVar10;
                  if ((((lpString1 != (LPCSTR)0x0) && (*(int *)(*param_6 + 0x20) != 0)) &&
                      (lpString2 = *(LPCSTR *)(*(int *)(*param_6 + 0x20) + 8),
                      lpString2 != (LPCSTR)0x0)) &&
                     (iVar6 = lstrcmpiA(lpString1,lpString2), iVar6 == 0)) goto LAB_58885e44;
                }
                else {
                  iVar6 = 0x10;
                  bVar13 = false;
                  pcVar11 = *(char **)(*param_6 + 4);
                  do {
                    if (iVar6 == 0) break;
                    iVar6 = iVar6 + -1;
                    bVar13 = *pcVar8 == *pcVar11;
                    pcVar8 = pcVar8 + 1;
                    pcVar11 = pcVar11 + 1;
                  } while (bVar13);
                  if (!bVar13) goto LAB_58885e21;
LAB_58885e44:
                  local_18 = 1;
                }
                local_20 = local_20 + 4;
                local_8 = local_8 + 1;
              } while (local_18 == 0);
              if (local_18 == 0) {
                FUN_58887880();
                goto LAB_58885f4d;
              }
            }
            goto LAB_58885e7a;
          }
          if (piVar3 != (int *)0x14) goto LAB_58885e7a;
          FUN_58887880();
        }
LAB_58885f4d:
      }
      if (local_10 != 0) {
        iVar6 = FUN_588859f0((int *)&local_1c,8);
        if (iVar6 != 0) {
          return (undefined4 *)0x0;
        }
        local_1c[1] = local_10;
        *local_1c = local_c;
        param_1[0xe] = local_1c;
        return param_1;
      }
      break;
    case 0x16:
      if (param_6 == (int *)0x0) {
        (*(code *)param_1[7])(param_1);
        return (undefined4 *)0x0;
      }
      *puVar10 = &DAT_58896030;
      param_1[9] = param_6[1];
      if ((undefined4 *)param_6[2] == (undefined4 *)0x0) {
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      else {
        param_1[10] = *(undefined4 *)param_6[2];
        param_1[0xb] = *(undefined4 *)(param_6[2] + 8);
        *(undefined4 *)param_6[2] = 0;
        *(undefined4 *)(param_6[2] + 8) = 0;
      }
      for (piVar3 = (int *)*param_6; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
        FUN_588862e0((int)param_1,*piVar3);
      }
    }
  }
  return param_1;
}


