
/* ==== Direct3DCreateDevice @ 56663330 ==== 
 * signature: uint __stdcall Direct3DCreateDevice(char * param_1, int param_2, int * param_3, undefined4 * param_4)
 * body: 56663330-56663c64
 */

uint Direct3DCreateDevice(char *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  FARPROC pFVar3;
  int iVar4;
  int *unaff_ESI;
  char *pcVar5;
  int *unaff_EDI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  bool bVar9;
  int *piVar10;
  undefined4 **ppuStack_178;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 *local_144;
  undefined4 local_140;
  undefined4 local_138 [14];
  uint uStack_100;
  undefined1 auStack_f0 [24];
  uint uStack_d8;
  undefined4 auStack_d4 [45];
  char *pcStack_20;
  char *pcStack_18;
  int *piStack_14;
  int iStack_10;
  int iStack_8;
  
                    /* 0x3330  2  Direct3DCreateDevice */
  local_140 = 0;
  EnterCriticalSection(DAT_56687464);
  *param_4 = 0;
  iVar1 = *(int *)(param_2 + 4);
  ppuStack_178 = (undefined4 **)0x5666337a;
  uVar2 = FUN_566627b0(param_1,&local_144,1);
  if (uVar2 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  iVar4 = 0x10;
  bVar9 = true;
  pcVar5 = &DAT_566808e0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *param_1 == *pcVar5;
    param_1 = param_1 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar9);
  if (((bVar9) && (iVar4 = FUN_56662180(), iVar4 != 0)) &&
     ((*(uint *)(*(int *)(*(int *)(iVar1 + 0x30) + 4) + 0x48) & 4) != 0)) {
    *local_144 = DAT_56681124;
    *(undefined1 *)(local_144 + 1) = DAT_56681128;
  }
  puVar6 = local_138;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_138[0] = 0x6c;
  uVar2 = (**(code **)(*param_3 + 0x58))();
  if (uVar2 != 0) {
    ppuStack_178 = (undefined4 **)0x56663413;
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  if ((uStack_d8 & 0x2000) == 0) {
    ppuStack_178 = (undefined4 **)0x56663432;
    LeaveCriticalSection(DAT_56687464);
    return 0x88760064;
  }
  if ((uStack_d8 & 0x20000) != 0) {
    ppuStack_178 = (undefined4 **)0x56663456;
    LeaveCriticalSection(DAT_56687464);
    return 0x88760064;
  }
  puVar6 = auStack_d4;
  for (iVar4 = 0x33; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  auStack_d4[0] = 0xcc;
  uStack_154 = 0;
  uStack_150 = 0;
  puVar6 = &uStack_154;
  ppuStack_178 = &local_144;
  local_144 = (undefined4 *)0x20000;
  iVar4 = (**(code **)(*param_3 + 0x30))();
  if ((iVar4 != 0) && (iVar4 != -0x7789ff01)) {
    LeaveCriticalSection(DAT_56687464);
    return 0x80070057;
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    uStack_154 = 1;
  }
  piVar10 = param_3;
  iVar4 = (**(code **)(*param_3 + 0x50))(param_3,&stack0xfffffea4);
  if (iVar4 != 0) {
    if (iVar4 != -0x7789fdc4) {
      LeaveCriticalSection(DAT_56687464);
      return 0x80070057;
    }
    if (uStack_100 < 0x10) {
      LeaveCriticalSection(DAT_56687464);
      return 0x8876023c;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  iVar4 = FUN_5666d310((int *)&stack0xfffffe8c,0xa24);
  bVar9 = iVar4 == 0;
  if (!bVar9) {
    LeaveCriticalSection(DAT_56687464);
    return 0x8007000e;
  }
  puVar7 = puVar6;
  for (iVar4 = 0x289; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar4 = 0x10;
  pcVar5 = pcStack_18;
  pcVar8 = &DAT_566808f0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar5 == *pcVar8;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    *puVar6 = &PTR_FUN_56681258;
  }
  else {
    *puVar6 = &PTR_FUN_56681368;
  }
  puVar6[0xc] = &PTR_FUN_566813f0;
  puVar6[0xd] = &PTR_FUN_566813f8;
  puVar6[1] = 1;
  puVar6[0xe4] = *(undefined4 *)pcStack_18;
  puVar6[0xe5] = *(undefined4 *)(pcStack_18 + 4);
  puVar6[0xe6] = *(undefined4 *)(pcStack_18 + 8);
  puVar6[0xe7] = *(undefined4 *)(pcStack_18 + 0xc);
  lstrcpyA((LPSTR)(puVar6 + 0xa3),(LPCSTR)unaff_ESI);
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)puVar6 + 0x9a2));
  puVar6[0x19] = 0;
  puVar6[0x155] = &PTR_FUN_56681178;
  puVar6[0x156] = puVar6;
  puVar6[0x157] = &PTR_FUN_56681200;
  puVar6[0x158] = puVar6;
  if (iStack_8 == 0) {
    puVar6[0x154] = puVar6 + 0x155;
  }
  else {
    puVar6[0x154] = iStack_8;
  }
  uVar2 = (**(code **)puVar6[0xc])(puVar6,iVar1);
  if (uVar2 != 0) {
    FUN_5666d3a0((int)param_3);
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  uVar2 = FUN_5666dec0((int)param_3,auStack_f0,&ppuStack_178);
  if (uVar2 != 0) {
    (**(code **)(param_3[0xd] + 4))(param_3,0);
    FUN_5666d3a0((int)piVar10);
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  uVar2 = FUN_566640d0(iVar1,(int)param_3);
  if (uVar2 != 0) {
    (**(code **)(param_3[0xd] + 4))(param_3,0);
    FUN_5666d3a0((int)piVar10);
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[8] = (int)(param_3 + 8);
  bVar9 = param_3 + 8 == (int *)0x0;
  param_3[9] = (int)(param_3 + 8);
  param_3[10] = 0;
  iVar4 = 0x10;
  param_3[0x10] = 0;
  param_3[0xb] = 0;
  pcVar5 = pcStack_20;
  pcVar8 = &DAT_566808f0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar5 == *pcVar8;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    *(code **)((int)param_3 + 0x98a) = FUN_56673e40;
    *(code **)((int)param_3 + 0x992) = FUN_566740c0;
    iVar4 = FUN_5666d310(param_3 + 0x285,0x8000);
    if ((iVar4 == 0) && (iVar4 = FUN_5666d310(param_3 + 0x286,0x4000), iVar4 == 0)) {
      param_3[0x287] = 0x400;
      goto LAB_566639ae;
    }
  }
  else {
    *(undefined4 *)((int)param_3 + 0x96a) = *(undefined4 *)(param_3[0x153] + 0x100);
    *(undefined4 *)((int)param_3 + 0x972) = *(undefined4 *)(param_3[0x153] + 0x108);
    *(undefined4 *)((int)param_3 + 0x96e) = *(undefined4 *)(param_3[0x153] + 0x60);
    param_3[0x285] = 0;
    param_3[0x286] = 0;
    param_3[0x287] = 0;
    *(uint *)(*(int *)((int)param_3 + 0x96a) + 0x2b8) = (uint)(iStack_10 != 0);
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_LockTexture_56681488);
    *(FARPROC *)((int)param_3 + 0x976) = pFVar3;
    if (*(int *)((int)param_3 + 0x976) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_UnlockTexture_56681478);
    *(FARPROC *)((int)param_3 + 0x97a) = pFVar3;
    if (*(int *)((int)param_3 + 0x97a) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_ReallocAligned_56681468);
    *(FARPROC *)((int)param_3 + 0x982) = pFVar3;
    if (*(int *)((int)param_3 + 0x982) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_SetFillParams_56681458);
    *(FARPROC *)((int)param_3 + 0x97e) = pFVar3;
    if (*(int *)((int)param_3 + 0x97e) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_DrvSetRenderTarget_56681444);
    *(FARPROC *)((int)param_3 + 0x986) = pFVar3;
    if (*(int *)((int)param_3 + 0x986) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    *(code **)((int)param_3 + 0x98a) = FUN_566660b0;
    *(code **)((int)param_3 + 0x992) = FUN_56666200;
LAB_566639ae:
    uVar2 = FUN_56662c20(param_3,param_3);
    if ((int)uVar2 < 0) {
      FUN_56664110(iVar1,(int)param_3);
      (**(code **)(param_3[0xd] + 4))(param_3,0);
      FUN_5666d3a0((int)piVar10);
      LeaveCriticalSection(DAT_56687464);
      return uVar2;
    }
    *(undefined4 *)((int)param_3 + 0x9be) = 0;
    *(undefined4 *)((int)param_3 + 0x9ba) = *(undefined4 *)((int)param_3 + 0x9be);
    uVar2 = DAT_5668745c * 8;
    if ((uint)(DAT_5668745c * 8) <= DAT_56687454) {
      uVar2 = DAT_56687454;
    }
    iVar4 = FUN_5666d310(param_3 + 0x279,uVar2 + 0x20);
    if (iVar4 == 0) {
      param_3[0x278] = param_3[0x279] + 0x1fU & 0xffffffe0;
      *(undefined2 *)(param_3 + 0x15a) = 0;
      iVar4 = FUN_5666d310(param_3 + 0x284,DAT_5668745c << 3);
      if (iVar4 == 0) {
        iVar4 = FUN_5666d310(param_3 + 0x27b,DAT_56687454 * 6 >> 5);
        if (iVar4 == 0) {
          puVar6 = (undefined4 *)param_3[0x27b];
          *puVar6 = 0;
          *(undefined2 *)(puVar6 + 1) = 0;
          param_3[0x281] = 0;
          param_3[0x27e] = 0;
          param_3[0x280] = 0;
          param_3[0x27d] = param_3[0x278];
          iVar4 = FUN_5666d310(param_3 + 0x27c,DAT_56687448 << 3);
          if (iVar4 == 0) {
            iVar4 = 0x10;
            bVar9 = true;
            pcVar5 = &DAT_566808f0;
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar9 = *pcStack_20 == *pcVar5;
              pcStack_20 = pcStack_20 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar9);
            if ((bVar9) && (*(int *)(param_3[0x159] + 0x10) != 0)) {
              *param_3 = (int)&PTR_FUN_566812e0;
              *(code **)((int)param_3 + 0x98a) = FUN_56676270;
              *(code **)((int)param_3 + 0x992) = FUN_56676930;
              param_3[0x27a] = param_3[0x278];
              puVar6 = (undefined4 *)param_3[0x278];
              *puVar6 = 0;
              puVar6[1] = 0;
              param_3[0x282] = 8;
              param_3[0x283] = DAT_5668745c * 8 + -0x20;
            }
            uVar2 = FUN_56663c70(param_3);
            if ((int)uVar2 < 0) {
              FUN_56664110(iVar1,(int)param_3);
              (**(code **)(param_3[0xd] + 4))(param_3,0);
              FUN_5666d3a0((int)piVar10);
              LeaveCriticalSection(DAT_56687464);
              return uVar2;
            }
            *piStack_14 = (int)(param_3 + 0x155);
            LeaveCriticalSection(DAT_56687464);
            return 0;
          }
        }
      }
      else {
        FUN_5666d3a0(param_3[0x279]);
      }
    }
  }
  uVar2 = 0x8007000e;
LAB_56663b19:
  FUN_56664110(iVar1,(int)param_3);
  (**(code **)(param_3[0xd] + 4))(param_3,0);
  FUN_5666d3a0((int)piVar10);
  LeaveCriticalSection(DAT_56687464);
  return uVar2;
}


