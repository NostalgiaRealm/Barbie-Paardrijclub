
/* ==== FUN_00423fdc @ 00423fdc ==== 
 * signature: undefined __register FUN_00423fdc(int param_1, int * param_2)
 * body: 00423fdc-0042452b
 */

void FUN_00423fdc(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  BOOL BVar5;
  undefined4 uVar6;
  LRESULT LVar7;
  HWND pHVar8;
  HWND hWnd;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  int iVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00402ef4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  param_2[3] = 0;
  iVar9 = *(int *)(*(int *)(param_1 + 0x80) + 8);
  if (-1 < iVar9 + -1) {
    iVar10 = 0;
    puStack_1c = &stack0xfffffffc;
    do {
      puVar4 = (undefined4 *)FUN_0040b954(*(undefined4 **)(param_1 + 0x80),iVar10);
      cVar2 = (*(code *)*puVar4)(puVar4[1],param_2);
      if (cVar2 != '\0') {
        *in_FS_OFFSET = uStack_24;
        FUN_00424541();
        return;
      }
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  FUN_00423f38(param_1,param_2);
  iVar9 = *param_2;
  if (iVar9 < 0x113) {
    if (iVar9 == 0x112) {
      if ((param_2[1] & 0xfff0U) == 0xf020) {
        FUN_00424564(param_1);
      }
      else if ((param_2[1] & 0xfff0U) == 0xf120) {
        FUN_004245ac(param_1);
      }
      else {
        FUN_00423f54();
      }
      goto LAB_00424522;
    }
    if (iVar9 < 0x15) {
      if (iVar9 == 0x14) {
        *param_2 = 0x27;
        FUN_00423f54();
        goto LAB_00424522;
      }
      if (iVar9 == 7) {
        PostMessageA(*(HWND *)(param_1 + 0x20),0xb01a,0,0);
        FUN_00423f54();
        goto LAB_00424522;
      }
      if (iVar9 == 10) {
        if (param_2[1] == 0) {
          FUN_00423f54();
          if (*(int *)(param_1 + 0x84) == 0) {
            uVar6 = FUN_0041f274(*(undefined4 *)(param_1 + 0x20));
            *(undefined4 *)(param_1 + 0x84) = uVar6;
          }
          FUN_00423e54(param_1);
        }
        else {
          FUN_00423ee4(param_1);
          if (*(undefined4 **)(param_1 + 0x84) != (undefined4 *)0x0) {
            FUN_0041f328(*(undefined4 **)(param_1 + 0x84));
            *(undefined4 *)(param_1 + 0x84) = 0;
          }
          FUN_00423f54();
        }
        goto LAB_00424522;
      }
      if (iVar9 == 0xf) {
        BVar5 = IsIconic(*(HWND *)(param_1 + 0x20));
        if (BVar5 == 0) {
          FUN_00423f54();
        }
        else {
          FUN_00423f90();
        }
        goto LAB_00424522;
      }
      if (iVar9 == 0x10) {
        if (*(int **)(param_1 + 0x28) != (int *)0x0) {
          FUN_0042301c(*(int **)(param_1 + 0x28),extraout_EDX,extraout_ECX);
        }
        goto LAB_00424522;
      }
    }
    else {
      if (iVar9 == 0x15) {
        if ((0x1f < DAT_0047b590) && (DAT_0047e644 != (code *)0x0)) {
          (*DAT_0047e644)();
        }
        goto LAB_00424522;
      }
      if (iVar9 == 0x16) {
        if (param_2[1] != 0) {
          FUN_00405040();
        }
        goto LAB_00424522;
      }
      if (iVar9 == 0x1c) {
        FUN_00423f54();
        *(bool *)(param_1 + 0x7d) = param_2[1] != 0;
        if (param_2[1] == 0) {
          FUN_00423e54(param_1);
          PostMessageA(*(HWND *)(param_1 + 0x20),0xb001,0,0);
        }
        else {
          FUN_00423ee4(param_1);
          PostMessageA(*(HWND *)(param_1 + 0x20),0xb000,0,0);
        }
        goto LAB_00424522;
      }
      if (iVar9 == 0x37) {
        iVar9 = FUN_00424548(param_1);
        param_2[3] = iVar9;
        goto LAB_00424522;
      }
    }
  }
  else if (iVar9 < 0xb018) {
    if (iVar9 == 0xb017) {
      piVar1 = *(int **)(param_1 + 0x28);
      if ((piVar1 != (int *)0x0) && (iVar9 = FUN_004186b4(piVar1), iVar9 != 0)) {
        pHVar8 = (HWND)FUN_004186b4(piVar1);
        BVar5 = IsWindowEnabled(pHVar8);
        if (BVar5 != 0) {
          pHVar8 = (HWND)FUN_004186b4(piVar1);
          BVar5 = IsWindowVisible(pHVar8);
          if (BVar5 != 0) {
            DAT_0047b578 = 0;
            pHVar8 = GetFocus();
            hWnd = (HWND)FUN_004186b4(piVar1);
            SetFocus(hWnd);
            FUN_00415714(piVar1,0x112,param_2[1],param_2[2]);
            SetFocus(pHVar8);
            DAT_0047b578 = 1;
            param_2[3] = 1;
          }
        }
      }
      goto LAB_00424522;
    }
    if (iVar9 - 0x132U < 7) {
      LVar7 = SendMessageA((HWND)param_2[2],iVar9 + 0xbc00,param_2[1],(LPARAM)param_2[2]);
      param_2[3] = LVar7;
      goto LAB_00424522;
    }
    if (iVar9 == 0xb000) {
      if (*(short *)(param_1 + 0xbe) != 0) {
        (**(code **)(param_1 + 0xbc))(*(undefined4 *)(param_1 + 0xc0),param_1);
      }
      goto LAB_00424522;
    }
    if (iVar9 == 0xb001) {
      if (*(short *)(param_1 + 0xb6) != 0) {
        (**(code **)(param_1 + 0xb4))(*(undefined4 *)(param_1 + 0xb8),param_1);
      }
      goto LAB_00424522;
    }
    if (iVar9 == 0xb016) {
      piVar1 = *(int **)(param_1 + 0x28);
      if ((piVar1 != (int *)0x0) && (piVar1[0x49] != 0)) {
        pHVar8 = (HWND)FUN_004186b4(piVar1);
        BVar5 = IsWindowEnabled(pHVar8);
        if ((BVar5 != 0) &&
           (bVar3 = FUN_004127e4(*(int *)(*(int *)(param_1 + 0x28) + 0x124)), bVar3)) {
          param_2[3] = 1;
        }
      }
      goto LAB_00424522;
    }
  }
  else {
    if (iVar9 == 0xb01a) {
      BVar5 = IsIconic(*(HWND *)(param_1 + 0x20));
      if (((BVar5 == 0) && (pHVar8 = GetFocus(), pHVar8 == *(HWND *)(param_1 + 0x20))) &&
         (pHVar8 = (HWND)FUN_0041f3c4(0), pHVar8 != (HWND)0x0)) {
        SetFocus(pHVar8);
      }
      goto LAB_00424522;
    }
    if (iVar9 == 0xb01f) {
      FUN_00424c10(param_1,CONCAT22((short)((uint)param_2 >> 0x10),(short)param_2[1]),param_2[2]);
      goto LAB_00424522;
    }
    if (iVar9 == 0xb020) {
      if (param_2[1] == 0) {
        FUN_004248a4(param_1,extraout_EDX,extraout_ECX,*(undefined4 *)param_2[2],
                     ((undefined4 *)param_2[2])[1]);
      }
      else {
        FUN_004248fc(param_1,extraout_EDX,extraout_ECX,*(int *)param_2[2],((int *)param_2[2])[1]);
      }
      goto LAB_00424522;
    }
    if (iVar9 == 0xb031) {
      if (param_2[1] == 1) {
        param_2[3] = *(int *)(param_1 + 0x88);
      }
      else {
        *(int *)(param_1 + 0x88) = param_2[2];
      }
      goto LAB_00424522;
    }
  }
  FUN_00423f54();
LAB_00424522:
  *in_FS_OFFSET = uStack_24;
  FUN_00424541();
  return;
}


