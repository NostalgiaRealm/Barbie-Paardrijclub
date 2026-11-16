
/* ==== FUN_5444d8c0 @ 5444d8c0 ==== 
 * signature: undefined __cdecl FUN_5444d8c0(int param_1, undefined4 * param_2, uint * param_3, int * param_4, int * param_5, undefined4 * param_6, uint * param_7, uint * param_8)
 * body: 5444d8c0-5444def5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444d8c0(int param_1,undefined4 *param_2,uint *param_3,int *param_4,int *param_5,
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
  
  DAT_544757c8 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_544757c8 = 8;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (piVar2[1] == 0)) {
    DAT_544757c8 = DAT_544757c8 | 1;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (iVar5 = piVar2[1], iVar5 != 0)) {
    uVar7 = DAT_544757c8 | 0x80000;
    if (iVar5 == 1) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        DAT_544757d8 = FUN_5444df90;
        DAT_544757c8 = uVar7;
      }
      else {
        DAT_544757d8 = FUN_5444df00;
        DAT_544757c8 = uVar7;
      }
    }
    else if (iVar5 == 2) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        DAT_544757d8 = FUN_5444df90;
        DAT_544757c8 = uVar7;
      }
      else {
        DAT_544757d8 = FUN_5444df30;
        DAT_544757c8 = uVar7;
      }
    }
    else if ((iVar5 == 3) &&
            (iVar5 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c), DAT_544757d8 = FUN_5444df90,
            DAT_544757c8 = uVar7, *(float *)(iVar5 + 0xc) != *(float *)(iVar5 + 0x10))) {
      DAT_544757d8 = FUN_5444df60;
    }
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_544757c8 = DAT_544757c8 | 4;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 0x68) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_544757c8 = DAT_544757c8 | 0x4000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_544757c8 = DAT_544757c8 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x30) != 0) {
    DAT_544757c8 = DAT_544757c8 | 0x40;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_544757c8 = DAT_544757c8 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_544757c8 = DAT_544757c8 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_544757c8 = DAT_544757c8 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_544757c8 = DAT_544757c8 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_544757c8 = DAT_544757c8 | 0x10000;
    }
    else {
      DAT_544757c8 = DAT_544757c8 | 0x20000;
    }
  }
  else {
    DAT_544757c8 = DAT_544757c8 | 0x40000;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
  *param_3 = *(uint *)(*(int *)(param_1 + 0xcc) + 0xc) >> 1;
  DAT_544757f8 = 0;
  DAT_54475838 = 0;
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 == (int *)0x0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_8 = 1;
    *param_7 = 1;
  }
  else {
    if ((piVar2[0xb] == 0) || (bVar3 = true, (DAT_544757c8 & 4) == 0)) {
      bVar3 = false;
    }
    DAT_544757c8 = DAT_544757c8 | 0x20;
    iVar5 = FUN_5444efc0(*(int *)*piVar2);
    iVar6 = FUN_5444efc0(*(int *)(*piVar2 + 4));
    _DAT_54472580 = (0x1e - iVar6) - iVar5;
    DAT_5447586c = *(undefined4 *)(*piVar2 + 0x2c);
    *param_4 = _DAT_54472580 + iVar5;
    *param_5 = _DAT_54472580 + iVar6 + iVar5;
    local_4 = (byte)iVar5;
    *param_7 = (1 << (local_4 & 0x1f)) + -1 << (DAT_54472580 & 0x1f);
    *param_8 = (1 << ((byte)iVar6 & 0x1f)) + -1 << ((char)_DAT_54472580 + local_4 & 0x1f);
    if (bVar3) {
      DAT_54475864 = piVar2[0xc];
    }
    else {
      DAT_54475864 = -1;
    }
    iVar6 = *(int *)(*piVar2 + 0x14);
    sVar1 = (short)iVar5;
    if (iVar6 == 0) {
      iVar5 = piVar2[0x10];
      sVar9 = sVar1;
      if (iVar5 < 0x3e1) {
        if (iVar5 == 0x3e0) {
          DAT_544758a0 = FUN_5444e360;
          if (!bVar3) {
            DAT_544758a0 = FUN_5444e290;
          }
          sVar9 = 1;
        }
        else if (iVar5 == -0xff0100) {
          DAT_544758a0 = FUN_5444e170;
          if (!bVar3) {
            DAT_544758a0 = FUN_5444e0f0;
          }
          sVar9 = 2;
        }
      }
      else if (iVar5 == 0x7e0) {
        DAT_544758a0 = FUN_5444e210;
        if (!bVar3) {
          DAT_544758a0 = FUN_5444e1b0;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0x83e0) {
        DAT_544758a0 = FUN_5444e3e0;
        if (!bVar3) {
          DAT_544758a0 = FUN_5444e2f0;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0xff00) {
        DAT_544758a0 = FUN_5444e120;
        if (!bVar3) {
          DAT_544758a0 = FUN_5444e0b0;
        }
        sVar9 = 2;
      }
    }
    else {
      DAT_544757c8 = DAT_544757c8 | 0x80;
      DAT_54475840 = iVar6;
      if (*(int *)(*piVar2 + 8) == 8) {
        DAT_544758a0 = FUN_5444dfa0;
        sVar9 = 0;
      }
      else {
        DAT_544758a0 = FUN_5444e020;
        sVar9 = -1;
      }
    }
    iVar5 = FUN_5444efc0(*(int *)(*piVar2 + 0xc));
    _DAT_544757f4 = ((short)iVar5 - sVar9) - sVar1;
    DAT_544757c8 = DAT_544757c8 | 0x100;
  }
  pcVar4 = DAT_544758a0;
  if (((DAT_544757c8 & 0x40) != 0) && ((DAT_544757c8 & 0x20) != 0)) {
    DAT_544757c8 = DAT_544757c8 | 0x100;
    DAT_544758a0 = FUN_5444e470;
    DAT_54475874 = pcVar4;
    DAT_544757e8 = -*param_7 & *param_7;
    uVar7 = *param_8;
    if (DAT_544727ec == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_544757e8;
      uVar8 = uVar7;
    }
    else {
      uVar7 = __adj_fdivr_m64(0,0x3ff00000);
      uVar8 = extraout_ECX;
      fVar10 = extraout_ST0;
    }
    DAT_544757ec = -uVar8 & uVar7;
    DAT_544757f8 = DAT_544757f8 + (-1 << ((char)_DAT_54472580 - 1U & 0x1f));
    iVar5 = -1;
    _DAT_544758c0 = (float)fVar10;
    if (DAT_544727ec == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_544757ec;
    }
    else {
      iVar5 = __adj_fdivr_m64(0,0x3ff00000);
      param_4 = extraout_EDX;
      fVar10 = extraout_ST0_00;
    }
    _DAT_544758cc = (float)fVar10;
    DAT_54475838 = DAT_54475838 + (iVar5 << ((char)*param_4 + (char)iVar5 & 0x1fU));
  }
  if (((DAT_544757c8 & 0x20) != 0) && (1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44))) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x34) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0) {
        DAT_544757c8 = DAT_544757c8 | 0x400;
      }
    }
    else {
      DAT_544757c8 = DAT_544757c8 | 0x200;
    }
    if ((DAT_544757c8 & 0x600) != 0) {
      *param_6 = 0x19;
      DAT_544757e0 = 0x2000000;
      _DAT_544758a4 = 0x33000000;
      iVar5 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_544758c8 = iVar5 + -1;
      if (-1 < DAT_544758c8) {
        iVar6 = 0;
        do {
          iVar5 = iVar5 + -1;
          *(undefined4 *)((int)&DAT_54475808 + iVar6) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar6 + 4) + 0x2c);
          iVar6 = iVar6 + 4;
        } while (iVar5 != 0);
      }
      if ((DAT_544757c8 & 0x40) == 0) {
        DAT_54475874 = DAT_544758a0;
      }
      DAT_544758a0 = FUN_5444e860;
    }
  }
  return;
}


