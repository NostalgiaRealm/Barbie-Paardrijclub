
/* ==== FUN_5001c5f0 @ 5001c5f0 ==== 
 * signature: uint __cdecl FUN_5001c5f0(int * param_1, uint param_2, int * param_3, int * param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * body: 5001c5f0-5001c860
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint __cdecl
FUN_5001c5f0(int *param_1,uint param_2,int *param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  LPCSTR pCVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int unaff_ESI;
  uint uVar4;
  char *pcVar5;
  int unaff_EDI;
  char *pcVar6;
  bool bVar7;
  int *unaff_retaddr;
  int *piVar8;
  int *piVar9;
  int *piStack_30;
  int *piVar10;
  
  uVar4 = 0;
  bVar7 = false;
  pCVar1 = (LPCSTR)(**(code **)(*param_4 + 0xc))();
  if (pCVar1 != (LPCSTR)0x0) {
    uVar4 = FUN_50014180(pCVar1);
  }
  if (uVar4 != 0) {
    if ((param_7 != 0) && (DAT_5004f358 != 0)) {
      piStack_30 = (int *)0x5001c633;
      FUN_5001d8a0(param_2,uVar4);
      return uVar4;
    }
    if (uVar4 != 0) goto LAB_5001c64d;
  }
  if (pCVar1 != (LPCSTR)0x0) {
    bVar7 = true;
  }
LAB_5001c64d:
  piVar2 = (int *)FUN_5003a560(param_2);
  if (bVar7) {
    piStack_30 = (int *)0x5001c664;
    FUN_500140a0((int)piVar2,pCVar1);
  }
LAB_5001c668:
  do {
    piStack_30 = param_1;
    piVar9 = unaff_retaddr;
    piVar10 = param_3;
    uVar4 = (**(code **)(*unaff_retaddr + 0x34))();
    if ((int)uVar4 < 0) {
      return -(uint)((uVar4 & 0xffff) == 0x17) & (uint)piVar2;
    }
    param_3 = (int *)0x0;
    iVar3 = (**(code **)*param_4)();
    if (-1 < iVar3) {
      (**(code **)(*piStack_30 + 8))(piStack_30);
      iVar3 = (**(code **)(*piVar10 + 0x14))(piVar10,&stack0xffffffcc);
      (**(code **)(*piVar9 + 8))(piVar9);
      if (iVar3 < 0) {
        return 0;
      }
    }
    piVar9 = (int *)&stack0xffffffd4;
    piVar8 = (int *)&DAT_5004b810;
    iVar3 = (**(code **)*piStack_30)(piStack_30);
    if (iVar3 < 0) {
      (*pcRam386d3d08)(&DAT_5004b830);
      return 0;
    }
    iVar3 = (**(code **)(unaff_EDI + 0x1c))(&stack0xffffffe4,&piStack_30);
    bVar7 = iVar3 == 0;
    if (iVar3 < 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      (**(code **)(*piVar9 + 8))(piVar9);
      return 0;
    }
    iVar3 = 0x10;
    pcVar5 = &stack0xffffffe4;
    pcVar6 = &DAT_5004b520;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar3 = 0x10;
      bVar7 = false;
      pcVar5 = &stack0xffffffe4;
      pcVar6 = &DAT_5004b530;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        FUN_5001d810(param_4);
        (**(code **)(*piVar9 + 8))(piVar9);
        (**(code **)(*piVar9 + 8))(piVar9);
      }
      else {
        iVar3 = 0x10;
        pcVar5 = &stack0xffffffe4;
        pcVar6 = &DAT_5004b4d0;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          uVar4 = FUN_5001c870(unaff_retaddr,piVar10,param_4,unaff_EBP,unaff_EDI,unaff_ESI);
          if (uVar4 != 0) {
            FUN_5003ac10((int)piVar2,uVar4);
          }
          (**(code **)(*piVar9 + 8))(piVar9);
          (**(code **)(*piVar9 + 8))(piVar9);
        }
        else {
          (**(code **)(*param_4 + 8))(param_4);
          (**(code **)(*piVar8 + 8))(piVar8);
        }
      }
      goto LAB_5001c668;
    }
    FUN_5001c5f0(unaff_retaddr,(uint)piVar10,piVar2,param_4,unaff_EBP,unaff_EDI,unaff_ESI);
    (**(code **)(*piVar9 + 8))(piVar9);
    (**(code **)(*piVar9 + 8))(piVar9);
  } while( true );
}


