
/* ==== FUN_50039c70 @ 50039c70 ==== 
 * signature: int __cdecl FUN_50039c70(int param_1, int * param_2, int param_3)
 * body: 50039c70-50039fd2
 */

int __cdecl FUN_50039c70(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *unaff_EBP;
  int *unaff_EDI;
  int *piVar4;
  int *unaff_retaddr;
  int **ppiVar5;
  int *piStack_264;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piStack_248;
  undefined1 *puStack_244;
  undefined1 local_230 [4];
  int aiStack_22c [2];
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_1d0;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  int aiStack_1b4 [99];
  undefined4 *puStack_28;
  int *piStack_8;
  
  puStack_244 = local_230;
  piStack_248 = (int *)&DAT_5004b050;
  iVar1 = (**(code **)*param_2)();
  if (iVar1 == 0) {
    piVar4 = piStack_8;
    if (piStack_8 == (int *)0x0) {
      uStack_224 = 0x6c;
      uStack_220 = 0;
      iVar1 = (**(code **)(*unaff_retaddr + 0x58))(unaff_retaddr);
      if (iVar1 != 0) {
        (**(code **)(*unaff_EDI + 8))();
        return iVar1;
      }
      if ((param_1 != 0) || (iVar1 = 0, (uStack_1bc & 0x800) != 0)) {
        iVar1 = 1;
      }
      iVar2 = FUN_50039fe0(unaff_retaddr);
      if ((iVar2 != 0) && (uVar3 = FUN_5003a020(unaff_retaddr), uVar3 == 0)) {
        iVar1 = 1;
      }
      uStack_1b8 = 0x1ac;
      iVar1 = FUN_500392a0(unaff_EDI,uStack_1d0,iVar1,&uStack_1b8);
      if (iVar1 == 0) {
        (**(code **)(*unaff_EDI + 8))();
        return -0x7fffbffb;
      }
      piVar4 = aiStack_1b4;
    }
    piStack_264 = (int *)0x50039d87;
    piVar6 = param_2;
    iVar1 = FUN_5003a090(param_2,unaff_EDI,unaff_retaddr,piVar4,(undefined4 *)&stack0xfffffdc8);
    if (iVar1 != 0) {
      (**(code **)(*unaff_EDI + 8))();
      return iVar1;
    }
    if (param_3 == 0) {
      piVar9 = aiStack_22c;
      iVar1 = (**(code **)*unaff_retaddr)();
      if (iVar1 != 0) {
        (*pcRam8b14c48b)(0x50039d87);
        (*pcRam8b14c48b)(0x50039d87);
        return iVar1;
      }
      iVar1 = FUN_500397f0((int *)0x50039d87,0,0,piVar4);
      if (iVar1 != 0) {
        (*pcRam8b14c48b)(0x50039d87);
        (*pcRam8b14c48b)(0x50039d87);
        return iVar1;
      }
    }
    else {
      piVar9 = (int *)&stack0xfffffdcc;
      piVar8 = (int *)&DAT_5004b060;
      iVar1 = (**(code **)*unaff_EDI)();
      if (iVar1 != 0) {
        (**(code **)(*piStack_248 + 8))(piStack_248);
        if (piStack_248 != (int *)0x0) {
          (**(code **)(*piStack_248 + 8))(piStack_248);
        }
        return iVar1;
      }
      piVar7 = (int *)&stack0xfffffdc4;
      piVar6 = unaff_retaddr;
      iVar1 = (**(code **)(*unaff_EBP + 0x20))(unaff_EBP);
      if (iVar1 != 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        (**(code **)(*piVar7 + 8))(piVar7);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))(piVar7);
        }
        return iVar1;
      }
      ppiVar5 = &piStack_248;
      iVar1 = (**(code **)*param_2)(param_2,&DAT_5004b0b0);
      if (iVar1 != 0) {
        (**(code **)(*unaff_EDI + 8))(unaff_EDI);
        (**(code **)(*piVar6 + 8))(piVar6);
        (*(code *)(*ppiVar5)[2])(ppiVar5);
        if (ppiVar5 != (int **)0x0) {
          (*(code *)(*ppiVar5)[2])(ppiVar5);
        }
        return iVar1;
      }
      iVar1 = FUN_500397f0(piVar4,piVar7,(int)unaff_retaddr,piVar8);
      piStack_264 = piVar4;
      unaff_retaddr = unaff_EDI;
      if (iVar1 != 0) {
        (**(code **)(*unaff_EDI + 8))(unaff_EDI);
        (**(code **)(*piVar6 + 8))(piVar6);
        (*(code *)(*ppiVar5)[2])(ppiVar5);
        if (ppiVar5 != (int **)0x0) {
          (*(code *)(*ppiVar5)[2])(ppiVar5);
        }
        return iVar1;
      }
    }
    if (piVar6 != (int *)0x0) {
      FUN_50035e30((int)piVar9,FUN_5003a2a0,piVar6);
    }
    (**(code **)(*piStack_264 + 8))(piStack_264);
    (**(code **)(*unaff_retaddr + 8))(unaff_retaddr);
    if (param_3 != 0) {
      (**(code **)(*piStack_264 + 8))(piStack_264);
      (**(code **)(*piStack_264 + 8))(piStack_264);
    }
    *puStack_28 = unaff_retaddr;
    iVar1 = 0;
  }
  return iVar1;
}


