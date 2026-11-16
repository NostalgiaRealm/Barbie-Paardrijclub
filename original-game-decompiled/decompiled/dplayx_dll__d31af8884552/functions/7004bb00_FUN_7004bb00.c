
/* ==== FUN_7004bb00 @ 7004bb00 ==== 
 * signature: uint __cdecl FUN_7004bb00(int param_1, uint param_2, undefined4 * param_3, uint * param_4, int param_5, int param_6)
 * body: 7004bb00-7004bd96
 */

uint __cdecl
FUN_7004bb00(int param_1,uint param_2,undefined4 *param_3,uint *param_4,int param_5,int param_6)

{
  LPCWSTR pWVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  LPSTR pCVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_FS_OFFSET;
  uint local_24;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066460;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  piVar7 = (int *)0x0;
  if (param_1 != 0) {
    piVar7 = *(int **)(param_1 + 4);
  }
  if (((piVar7 == (int *)0x0) || (BVar2 = IsBadWritePtr(piVar7,0xe4), BVar2 != 0)) ||
     (*piVar7 != 0xe4)) {
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (piVar7[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar3) {
    if (param_5 == 0) {
      piVar7 = (int *)FUN_70051830((int)piVar7,param_2);
      if (((piVar7 == (int *)0x0) || (BVar2 = IsBadWritePtr(piVar7,0x60), BVar2 != 0)) ||
         ((*piVar7 != 0x60 || (param_2 == 0)))) {
        uVar3 = 0x8877009b;
        goto LAB_7004bdac;
      }
    }
    else {
      piVar7 = (int *)FUN_70051860((int)piVar7,param_2);
      if (((piVar7 == (int *)0x0) || (piVar7 == (int *)0xffffffff)) ||
         ((BVar2 = IsBadWritePtr(piVar7,100), BVar2 != 0 || (*piVar7 != 100)))) {
        uVar3 = 0x88770096;
        goto LAB_7004bdac;
      }
    }
    if ((param_4 == (uint *)0x0) || (BVar2 = IsBadWritePtr(param_4,4), BVar2 != 0)) {
      uVar3 = 0x80070057;
    }
    else {
      if (param_3 == (undefined4 *)0x0) {
        *param_4 = 0;
      }
      if ((*param_4 == 0) || (BVar2 = IsBadWritePtr(param_3,*param_4), BVar2 == 0)) {
        local_8 = 0xffffffff;
        pWVar1 = (LPCWSTR)piVar7[3];
        if (param_6 == 0) {
          iVar4 = FUN_700448b0(pWVar1);
          local_20 = iVar4 * 2;
          iVar4 = FUN_700448b0((short *)piVar7[4]);
          local_24 = iVar4 * 2;
        }
        else {
          if (pWVar1 == (LPCWSTR)0x0) {
            local_20 = 0;
          }
          else {
            local_20 = FUN_70054d60((LPSTR)0x0,pWVar1,0);
          }
          if ((LPCWSTR)piVar7[4] == (LPCWSTR)0x0) {
            local_24 = 0;
          }
          else {
            local_24 = FUN_70054d60((LPSTR)0x0,(LPCWSTR)piVar7[4],0);
          }
        }
        uVar3 = local_20 + 0x10 + local_24;
        uVar6 = *param_4;
        if (uVar6 < uVar3) {
          *param_4 = uVar3;
          uVar3 = 0x8877001e;
        }
        else {
          puVar10 = param_3;
          for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar10 = 0;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          *param_4 = uVar3;
          *param_3 = 0x10;
          if (param_6 == 0) {
            puVar10 = param_3 + 4;
            if ((undefined4 *)piVar7[3] != (undefined4 *)0x0) {
              puVar9 = (undefined4 *)piVar7[3];
              puVar11 = puVar10;
              for (uVar3 = local_20 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar11 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar11 = puVar11 + 1;
              }
              for (uVar3 = local_20 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar11 = (undefined4 *)((int)puVar11 + 1);
              }
              param_3[2] = puVar10;
            }
            if ((undefined4 *)piVar7[4] != (undefined4 *)0x0) {
              puVar9 = (undefined4 *)piVar7[4];
              puVar11 = (undefined4 *)((int)puVar10 + local_20);
              for (uVar3 = local_24 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar11 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar11 = puVar11 + 1;
              }
              for (local_24 = local_24 & 3; local_24 != 0; local_24 = local_24 - 1) {
                *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar11 = (undefined4 *)((int)puVar11 + 1);
              }
              param_3[3] = (undefined4 *)((int)puVar10 + local_20);
            }
          }
          else {
            pCVar8 = (LPSTR)(param_3 + 4);
            if ((LPCWSTR)piVar7[3] != (LPCWSTR)0x0) {
              FUN_70054d60(pCVar8,(LPCWSTR)piVar7[3],local_20);
              param_3[2] = pCVar8;
              pCVar8 = pCVar8 + local_20;
            }
            if ((LPCWSTR)piVar7[4] != (LPCWSTR)0x0) {
              FUN_70054d60(pCVar8,(LPCWSTR)piVar7[4],local_24);
              param_3[3] = pCVar8;
              uVar3 = 0;
              goto LAB_7004bdac;
            }
          }
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0x80070057;
      }
    }
  }
LAB_7004bdac:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


