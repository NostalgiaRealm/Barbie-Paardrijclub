
/* ==== FUN_54457ee0 @ 54457ee0 ==== 
 * signature: undefined __cdecl FUN_54457ee0(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4, int * param_5, undefined4 * param_6, uint * param_7, uint * param_8)
 * body: 54457ee0-54458504
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54457ee0(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int *param_5,
            undefined4 *param_6,uint *param_7,uint *param_8)

{
  short sVar1;
  int *piVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint extraout_ECX;
  uint uVar8;
  int *extraout_EDX;
  short sVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  byte local_4;
  
  DAT_54485898 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_54485898 = 8;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (piVar2[1] == 0)) {
    DAT_54485898 = DAT_54485898 | 1;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (iVar5 = piVar2[1], iVar5 != 0)) {
    uVar7 = DAT_54485898 | 0x80000;
    if (iVar5 == 1) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        _DAT_544858a8 = FUN_544585a0;
        DAT_54485898 = uVar7;
      }
      else {
        _DAT_544858a8 = FUN_54458510;
        DAT_54485898 = uVar7;
      }
    }
    else if (iVar5 == 2) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        _DAT_544858a8 = FUN_544585a0;
        DAT_54485898 = uVar7;
      }
      else {
        _DAT_544858a8 = FUN_54458540;
        DAT_54485898 = uVar7;
      }
    }
    else if ((iVar5 == 3) &&
            (iVar5 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c), _DAT_544858a8 = FUN_544585a0,
            DAT_54485898 = uVar7, *(float *)(iVar5 + 0xc) != *(float *)(iVar5 + 0x10))) {
      _DAT_544858a8 = FUN_54458570;
    }
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_54485898 = DAT_54485898 | 4;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 0x68) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_54485898 = DAT_54485898 | 0x4000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_54485898 = DAT_54485898 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x30) != 0) {
    DAT_54485898 = DAT_54485898 | 0x40;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_54485898 = DAT_54485898 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_54485898 = DAT_54485898 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_54485898 = DAT_54485898 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_54485898 = DAT_54485898 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_54485898 = DAT_54485898 | 0x10000;
    }
    else {
      DAT_54485898 = DAT_54485898 | 0x20000;
    }
  }
  else {
    DAT_54485898 = DAT_54485898 | 0x40000;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
  DAT_544858c8 = 0;
  DAT_54485908 = 0;
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 == (int *)0x0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_8 = 1;
    *param_7 = 1;
  }
  else {
    if ((piVar2[0xb] == 0) || (bVar3 = true, (DAT_54485898 & 4) == 0)) {
      bVar3 = false;
    }
    DAT_54485898 = DAT_54485898 | 0x20;
    iVar5 = FUN_544595d0(*(int *)*piVar2);
    iVar6 = FUN_544595d0(*(int *)(*piVar2 + 4));
    _DAT_544825c8 = (0x1e - iVar6) - iVar5;
    DAT_5448593c = *(undefined4 *)(*piVar2 + 0x2c);
    *param_4 = _DAT_544825c8 + iVar5;
    *param_5 = _DAT_544825c8 + iVar6 + iVar5;
    local_4 = (byte)iVar5;
    *param_7 = (1 << (local_4 & 0x1f)) + -1 << (DAT_544825c8 & 0x1f);
    *param_8 = (1 << ((byte)iVar6 & 0x1f)) + -1 << ((char)_DAT_544825c8 + local_4 & 0x1f);
    if (bVar3) {
      DAT_54485934 = piVar2[0xc];
    }
    else {
      DAT_54485934 = -1;
    }
    iVar6 = *(int *)(*piVar2 + 0x14);
    sVar1 = (short)iVar5;
    if (iVar6 == 0) {
      iVar5 = piVar2[0x10];
      sVar9 = sVar1;
      if (iVar5 < 0x3e1) {
        if (iVar5 == 0x3e0) {
          DAT_54485970 = FUN_54458970;
          if (!bVar3) {
            DAT_54485970 = FUN_544588a0;
          }
          sVar9 = 1;
        }
        else if (iVar5 == -0xff0100) {
          DAT_54485970 = FUN_54458780;
          if (!bVar3) {
            DAT_54485970 = FUN_54458700;
          }
          sVar9 = 2;
        }
      }
      else if (iVar5 == 0x7e0) {
        DAT_54485970 = FUN_54458820;
        if (!bVar3) {
          DAT_54485970 = FUN_544587c0;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0x83e0) {
        DAT_54485970 = FUN_544589f0;
        if (!bVar3) {
          DAT_54485970 = FUN_54458900;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0xff00) {
        DAT_54485970 = FUN_54458730;
        if (!bVar3) {
          DAT_54485970 = FUN_544586c0;
        }
        sVar9 = 2;
      }
    }
    else {
      DAT_54485898 = DAT_54485898 | 0x80;
      DAT_54485910 = iVar6;
      if (*(int *)(*piVar2 + 8) == 8) {
        DAT_54485970 = FUN_544585b0;
        sVar9 = 0;
      }
      else {
        DAT_54485970 = FUN_54458630;
        sVar9 = -1;
      }
    }
    iVar5 = FUN_544595d0(*(int *)(*piVar2 + 0xc));
    _DAT_544858c4 = ((short)iVar5 - sVar9) - sVar1;
    DAT_54485898 = DAT_54485898 | 0x100;
  }
  pcVar4 = DAT_54485970;
  if (((DAT_54485898 & 0x40) != 0) && ((DAT_54485898 & 0x20) != 0)) {
    DAT_54485898 = DAT_54485898 | 0x100;
    DAT_54485970 = FUN_54458a80;
    DAT_54485944 = pcVar4;
    DAT_544858b8 = -*param_7 & *param_7;
    uVar7 = *param_8;
    if (DAT_544827ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_544858b8;
      uVar8 = uVar7;
    }
    else {
      uVar7 = __adj_fdivr_m64(0,0x3ff00000);
      uVar8 = extraout_ECX;
      fVar10 = extraout_ST0;
    }
    DAT_544858bc = -uVar8 & uVar7;
    DAT_544858c8 = DAT_544858c8 + (-1 << ((char)_DAT_544825c8 - 1U & 0x1f));
    iVar5 = -1;
    _DAT_54485990 = (float)fVar10;
    if (DAT_544827ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_544858bc;
    }
    else {
      iVar5 = __adj_fdivr_m64(0,0x3ff00000);
      param_4 = extraout_EDX;
      fVar10 = extraout_ST0_00;
    }
    _DAT_5448599c = (float)fVar10;
    DAT_54485908 = DAT_54485908 + (iVar5 << ((char)*param_4 + (char)iVar5 & 0x1fU));
  }
  if (((DAT_54485898 & 0x20) != 0) && (1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44))) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x34) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0) {
        DAT_54485898 = DAT_54485898 | 0x400;
      }
    }
    else {
      DAT_54485898 = DAT_54485898 | 0x200;
    }
    if ((DAT_54485898 & 0x600) != 0) {
      *param_6 = 0x19;
      DAT_544858b0 = 0x2000000;
      _DAT_54485974 = 0x33000000;
      iVar5 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_54485998 = iVar5 + -1;
      if (-1 < DAT_54485998) {
        iVar6 = 0;
        do {
          iVar5 = iVar5 + -1;
          *(undefined4 *)((int)&DAT_544858d8 + iVar6) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar6 + 4) + 0x2c);
          iVar6 = iVar6 + 4;
        } while (iVar5 != 0);
      }
      if ((DAT_54485898 & 0x40) == 0) {
        DAT_54485944 = DAT_54485970;
      }
      DAT_54485970 = FUN_54458e70;
    }
  }
  return;
}


