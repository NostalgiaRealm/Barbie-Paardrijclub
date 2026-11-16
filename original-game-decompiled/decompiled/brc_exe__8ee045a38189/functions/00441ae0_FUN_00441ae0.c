
/* ==== FUN_00441ae0 @ 00441ae0 ==== 
 * signature: undefined __fastcall FUN_00441ae0(void * param_1)
 * body: 00441ae0-00441e4a
 */

void __fastcall FUN_00441ae0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  
  DAT_0080a1f8 = 0;
  iVar1 = *(int *)((int)param_1 + 0x324);
  iVar2 = *(int *)((int)param_1 + 0x2d4);
  iVar3 = *(int *)((int)param_1 + 0x7ec);
  *(int *)((int)param_1 + 0x7f0) = iVar3;
  if (iVar1 == iVar2) {
    iVar6 = *(int *)(iVar2 + 0xf0);
  }
  else {
    if (iVar1 != *(int *)((int)param_1 + 800)) {
      return;
    }
    iVar6 = *(int *)(*(int *)((int)param_1 + 800) + 0xf0);
  }
  uVar5 = *(uint *)(iVar6 + 0x374);
  *(undefined4 *)((int)param_1 + 0x71c) = 0;
  if (iVar3 == 0) {
    if (((*(int *)((int)param_1 + 800) == 0) &&
        (((iVar1 != iVar2 || (uVar5 < 0x295)) || (0x2fc < uVar5)))) ||
       ((*(int *)((int)param_1 + 0x6b8) != 5 || (*(short *)((int)param_1 + 0x72a) != 0))))
    goto LAB_00441df9;
    if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x404) == 0) {
      if (*(int *)((int)param_1 + 0x174) != 0) {
        FUN_0041d750((int)param_1);
      }
      *(char **)((int)param_1 + 0x174) = s_trailMusic_00801f98;
      FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_trailMusic_00801f98);
    }
    *(int *)((int)param_1 + 0x724) = *(int *)((int)param_1 + 0x724) + 1;
    *(undefined2 *)((int)param_1 + 0x64c) = 1;
    *(undefined2 *)((int)param_1 + 0x720) = 0;
    FUN_00434280((int)param_1);
    FUN_00434160(param_1,s_m3_bkgd_00806660);
    FUN_0041d020(param_1,s_m3_aa_overlay_00806620,(char *)0x0);
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280);
    if (iVar1 == 0) {
      DAT_0080a1fc = 0;
      pcVar8 = s_m3_aa_christie_00806610;
    }
    else {
      if (iVar1 != 1) {
        uVar5 = FUN_007dde82();
        uVar5 = uVar5 & 0x80000001;
        bVar7 = uVar5 == 0;
        if ((int)uVar5 < 0) {
          bVar7 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar7) {
          DAT_0080a1fc = 0;
          pcVar8 = s_m3_aa_christie_00806610;
          goto LAB_00441dd7;
        }
      }
      DAT_0080a1fc = 1;
      pcVar8 = s_m3_aa_teresa_00806600;
    }
LAB_00441dd7:
    piVar4 = FUN_0041d020(param_1,pcVar8,(char *)0x0);
    *(int **)((int)param_1 + 0x71c) = piVar4;
    FUN_0043efb0(piVar4);
    DAT_0080a1f8 = 1;
    return;
  }
  if (iVar3 == 4) {
    if (((*(int *)((int)param_1 + 800) != 0) ||
        (((iVar1 == iVar2 && (0x27e < uVar5)) && (uVar5 < 0x2d0)))) &&
       ((*(int *)((int)param_1 + 0x6b8) == 5 && (*(short *)((int)param_1 + 0x728) == 0)))) {
      if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x404) == 0) {
        if (*(int *)((int)param_1 + 0x174) != 0) {
          FUN_0041d750((int)param_1);
        }
        *(char **)((int)param_1 + 0x174) = s_trailMusic_00801f98;
        FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_trailMusic_00801f98);
      }
      *(undefined2 *)((int)param_1 + 0x64c) = 1;
      *(int *)((int)param_1 + 0x724) = *(int *)((int)param_1 + 0x724) + 1;
      *(undefined2 *)((int)param_1 + 0x720) = 0;
      FUN_00434280((int)param_1);
      FUN_00434160(param_1,s_m3_bkgd_00806660);
      FUN_0041d020(param_1,s_m3_rr_overlay_00806630,(char *)0x0);
      pcVar8 = s_m3_rr_deer_008045cc;
      goto LAB_00441cae;
    }
  }
  else if (((iVar3 == 5) && (*(int *)((int)param_1 + 0x6b8) == DAT_008065f4)) &&
          (*(short *)((int)param_1 + 0x72c) == 0)) {
    if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x404) == 0) {
      if (*(int *)((int)param_1 + 0x174) != 0) {
        FUN_0041d750((int)param_1);
      }
      *(char **)((int)param_1 + 0x174) = s_mysteryMusic_00806668;
      FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_mysteryMusic_00806668);
    }
    *(undefined2 *)((int)param_1 + 0x64c) = 1;
    *(int *)((int)param_1 + 0x724) = *(int *)((int)param_1 + 0x724) + 1;
    *(undefined2 *)((int)param_1 + 0x720) = 0;
    FUN_00434280((int)param_1);
    FUN_00434160(param_1,s_m3_bkgd_00806660);
    FUN_0041d020(param_1,s_m3_tr_overlay_00806650,(char *)0x0);
    pcVar8 = s_m3_tr_mystery_00806640;
LAB_00441cae:
    piVar4 = FUN_0041d020(param_1,pcVar8,(char *)0x0);
    *(int **)((int)param_1 + 0x71c) = piVar4;
    (**(code **)(*piVar4 + 0x38))(1);
    DAT_0080a1f8 = 1;
    return;
  }
LAB_00441df9:
  FUN_0041d190(param_1,s_db03009_008065f8);
  *(undefined4 *)((int)param_1 + 0x7f0) = 0xffffffff;
  if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x404) == 0) {
    if (*(int *)((int)param_1 + 0x174) != 0) {
      FUN_0041d750((int)param_1);
    }
    *(char **)((int)param_1 + 0x174) = s_trailMusic_00801f98;
    FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_trailMusic_00801f98);
  }
  return;
}


