
/* ==== FUN_5001dc50 @ 5001dc50 ==== 
 * signature: bool __cdecl FUN_5001dc50(int * param_1, int param_2, int * param_3, int * param_4)
 * body: 5001dc50-5001de2b
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool __cdecl FUN_5001dc50(int *param_1,int param_2,int *param_3,int *param_4)

{
  LPCSTR pCVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int unaff_EDI;
  char *pcVar5;
  bool bVar6;
  int *unaff_retaddr;
  int *piVar7;
  int *piVar8;
  int *piStack_30;
  undefined1 *puVar9;
  
  pCVar1 = (LPCSTR)(**(code **)(*param_4 + 0xc))();
  if ((pCVar1 != (LPCSTR)0x0) && (uVar2 = FUN_50014180(pCVar1), uVar2 == 0)) {
    piStack_30 = (int *)0x5001dc7c;
    FUN_500140a0(param_2,pCVar1);
  }
  do {
    puVar9 = &stack0xffffffec;
    piStack_30 = param_1;
    piVar8 = unaff_retaddr;
    piVar7 = param_3;
    uVar2 = (**(code **)(*unaff_retaddr + 0x34))();
    if ((int)uVar2 < 0) {
      return (uVar2 & 0xffff) == 0x17;
    }
    iVar3 = (**(code **)*param_4)();
    if (-1 < iVar3) {
      (**(code **)(*piStack_30 + 8))(piStack_30);
      iVar3 = (**(code **)(*piVar7 + 0x14))(piVar7,&stack0xffffffcc);
      (**(code **)(*piVar8 + 8))(piVar8);
      if (iVar3 < 0) {
        return false;
      }
    }
    piVar8 = (int *)&stack0xffffffd4;
    piVar7 = (int *)&DAT_5004b810;
    iVar3 = (**(code **)*piStack_30)(piStack_30);
    if (iVar3 < 0) {
      (*pcRam386d3d08)(&DAT_5004b830);
      return false;
    }
    iVar3 = (**(code **)(unaff_EDI + 0x1c))(&stack0xffffffe4,&piStack_30);
    bVar6 = iVar3 == 0;
    if (iVar3 < 0) {
      (**(code **)(*piVar8 + 8))(piVar8);
      (**(code **)(*piVar8 + 8))(piVar8);
      return false;
    }
    iVar3 = 0x10;
    pcVar4 = &stack0xffffffe4;
    pcVar5 = &DAT_5004b590;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      piVar7 = (int *)FUN_50024ab0();
      if (piVar7 == (int *)0x0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        (**(code **)(*piVar8 + 8))(piVar8);
        return false;
      }
      iVar3 = FUN_5001de30(unaff_retaddr,(int)param_1,piVar7,param_4);
      if (iVar3 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        (**(code **)(*piVar8 + 8))(piVar8);
        return false;
      }
      FUN_50025da0((int)puVar9,(int)piVar7);
      (**(code **)(*piVar8 + 8))(piVar8);
      (**(code **)(*piVar8 + 8))(piVar8);
    }
    else {
      (**(code **)(*param_4 + 8))(param_4);
      (**(code **)(*piVar7 + 8))(piVar7);
    }
  } while( true );
}


