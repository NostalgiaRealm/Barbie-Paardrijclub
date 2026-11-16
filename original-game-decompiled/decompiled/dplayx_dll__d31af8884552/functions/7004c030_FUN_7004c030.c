
/* ==== FUN_7004c030 @ 7004c030 ==== 
 * signature: uint __cdecl FUN_7004c030(int param_1, undefined4 * param_2, uint * param_3, int param_4)
 * body: 7004c030-7004c27d
 */

uint __cdecl FUN_7004c030(int param_1,undefined4 *param_2,uint *param_3,int param_4)

{
  LPCWSTR pWVar1;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *lp;
  undefined4 *puVar7;
  LPSTR pCVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_FS_OFFSET;
  uint local_24;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066480;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (((lp == (int *)0x0) || (BVar2 = IsBadWritePtr(lp,0xe4), BVar2 != 0)) || (*lp != 0xe4)) {
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar3) {
    if (lp[0xd] == 0) {
      uVar3 = 0x887700dc;
    }
    else if ((param_3 == (uint *)0x0) || (BVar2 = IsBadWritePtr(param_3,4), BVar2 != 0)) {
      uVar3 = 0x80070057;
    }
    else {
      if (param_2 == (undefined4 *)0x0) {
        *param_3 = 0;
      }
      BVar2 = IsBadWritePtr(param_2,*param_3);
      if (BVar2 == 0) {
        local_8 = 0xffffffff;
        if (param_4 == 0) {
          iVar6 = FUN_700448b0(*(short **)(lp[0xd] + 0x34));
          local_24 = iVar6 * 2;
          iVar6 = FUN_700448b0(*(short **)(lp[0xd] + 0x30));
          local_20 = iVar6 * 2;
        }
        else {
          pWVar1 = *(LPCWSTR *)(lp[0xd] + 0x34);
          if (pWVar1 == (LPCWSTR)0x0) {
            local_24 = 0;
          }
          else {
            local_24 = FUN_70054d60((LPSTR)0x0,pWVar1,0);
          }
          if (*(LPCWSTR *)(lp[0xd] + 0x30) == (LPCWSTR)0x0) {
            local_20 = 0;
          }
          else {
            local_20 = FUN_70054d60((LPSTR)0x0,*(LPCWSTR *)(lp[0xd] + 0x30),0);
          }
        }
        uVar3 = local_20 + 0x50 + local_24;
        uVar5 = *param_3;
        if (uVar5 < uVar3) {
          *param_3 = uVar3;
          uVar3 = 0x8877001e;
        }
        else {
          puVar7 = param_2;
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar7 = 0;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          *param_3 = uVar3;
          puVar7 = (undefined4 *)lp[0xd];
          puVar9 = param_2;
          for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
          if (param_4 == 0) {
            puVar7 = param_2 + 0x14;
            if (*(undefined4 **)(lp[0xd] + 0x30) != (undefined4 *)0x0) {
              puVar9 = *(undefined4 **)(lp[0xd] + 0x30);
              puVar10 = puVar7;
              for (uVar3 = local_20 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              for (uVar3 = local_20 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar10 = (undefined4 *)((int)puVar10 + 1);
              }
              param_2[0xc] = puVar7;
            }
            if (*(undefined4 **)(lp[0xd] + 0x34) != (undefined4 *)0x0) {
              puVar9 = *(undefined4 **)(lp[0xd] + 0x34);
              puVar10 = (undefined4 *)((int)puVar7 + local_20);
              for (uVar3 = local_24 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              for (local_24 = local_24 & 3; local_24 != 0; local_24 = local_24 - 1) {
                *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar10 = (undefined4 *)((int)puVar10 + 1);
              }
              param_2[0xd] = (undefined4 *)((int)puVar7 + local_20);
            }
          }
          else {
            pCVar8 = (LPSTR)(param_2 + 0x14);
            if (*(LPCWSTR *)(lp[0xd] + 0x30) != (LPCWSTR)0x0) {
              FUN_70054d60(pCVar8,*(LPCWSTR *)(lp[0xd] + 0x30),local_20);
              param_2[0xc] = pCVar8;
            }
            if (*(LPCWSTR *)(lp[0xd] + 0x34) != (LPCWSTR)0x0) {
              FUN_70054d60(pCVar8 + local_20,*(LPCWSTR *)(lp[0xd] + 0x34),local_24);
              uVar3 = 0;
              param_2[0xd] = pCVar8 + local_20;
              goto LAB_7004c293;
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
LAB_7004c293:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


