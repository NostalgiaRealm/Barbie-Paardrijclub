
/* ==== FUN_beafb2d0 @ beafb2d0 ==== 
 * signature: uint __stdcall FUN_beafb2d0(uint * param_1, int * param_2)
 * body: beafb2d0-beafb447
 */

uint FUN_beafb2d0(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  MMRESULT MVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  char *pcVar10;
  bool bVar11;
  uint local_38;
  tagWAVEOUTCAPSA local_34;
  
  *param_2 = 0;
  puVar7 = (uint *)0x0;
  uVar2 = waveOutGetNumDevs();
  if (0x1e < uVar2) {
    uVar2 = 0x1f;
  }
  uVar8 = 0;
  bVar11 = uVar2 == 0;
  local_38 = 0;
  if (!bVar11) {
    pcVar6 = (char *)(DAT_beb0d000 + 0x44);
    do {
      iVar4 = 0x10;
      puVar9 = param_1;
      pcVar10 = pcVar6;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar11 = (char)*puVar9 == *pcVar10;
        puVar9 = (uint *)((int)puVar9 + 1);
        pcVar10 = pcVar10 + 1;
      } while (bVar11);
      if (bVar11) break;
      pcVar6 = pcVar6 + 0x10;
      local_38 = local_38 + 1;
      bVar11 = local_38 == uVar2;
    } while (local_38 < uVar2);
  }
  if (uVar2 <= local_38) {
    uVar8 = 0x88780078;
  }
  if (uVar8 != 0) {
    return uVar8;
  }
  iVar4 = *(int *)(DAT_beb0d000 + 0x3c);
  uVar2 = 0;
  if (iVar4 != 0) {
    do {
      bVar11 = (*(uint *)(iVar4 + 8) & 0x10) == 0;
      if (!bVar11) {
        iVar5 = 0x10;
        puVar9 = param_1;
        pcVar6 = (char *)(iVar4 + 0xc);
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = (char)*puVar9 == *pcVar6;
          puVar9 = (uint *)((int)puVar9 + 1);
          pcVar6 = pcVar6 + 1;
        } while (bVar11);
        if (!bVar11) break;
      }
      iVar4 = *(int *)(iVar4 + 0x34);
    } while (iVar4 != 0);
    if (iVar4 != 0) {
      uVar2 = 0x8878000a;
    }
  }
  if (uVar2 == 0) {
    MVar3 = waveOutGetDevCapsA(local_38,&local_34,0x34);
    if (MVar3 == 0) {
      uVar2 = (int)(local_34.dwSupport << 0x1b) >> 0x1f & 0x88780078;
    }
    else if (MVar3 == 6) {
      uVar2 = 0x88780078;
    }
    else if (MVar3 == 7) {
      uVar2 = 0x8007000e;
    }
    else {
      uVar2 = 0x80004005;
    }
    if (uVar2 != 0) {
      return uVar2;
    }
    puVar7 = (uint *)FUN_beb08f20(0x1ea);
    uVar2 = 0;
    if (puVar7 == (uint *)0x0) {
      uVar2 = 0x8007000e;
    }
    if (uVar2 != 0) {
      return uVar2;
    }
    uVar2 = param_1[1];
    uVar8 = param_1[2];
    puVar7[3] = *param_1;
    uVar1 = param_1[3];
    puVar7[4] = uVar2;
    puVar7[1] = 1;
    puVar7[5] = uVar8;
    puVar7[6] = uVar1;
    uVar2 = puVar7[2];
    *puVar7 = local_38;
    puVar7[2] = uVar2 | 1;
    puVar7[2] = uVar2 | 0x11;
    iVar4 = DAT_beb0d000;
    *(undefined4 *)((int)puVar7 + 0x1e6) = 0x279afa83;
    puVar7[0xd] = *(uint *)(iVar4 + 0x3c);
    *(uint **)(iVar4 + 0x3c) = puVar7;
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    *param_2 = (int)puVar7;
  }
  return uVar2;
}


