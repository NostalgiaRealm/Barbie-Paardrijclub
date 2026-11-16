
/* ==== FUN_5001de30 @ 5001de30 ==== 
 * signature: undefined4 __cdecl FUN_5001de30(int * param_1, int param_2, int * param_3, int * param_4)
 * body: 5001de30-5001e0dc
 */

undefined4 __cdecl FUN_5001de30(int *param_1,int param_2,int *param_3,int *param_4)

{
  LPCSTR pCVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  uint unaff_ESI;
  int *piVar5;
  int *unaff_EDI;
  char *pcVar6;
  bool bVar7;
  int *unaff_retaddr;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piStack_3c;
  int *piStack_38;
  undefined1 *puVar12;
  
  pCVar1 = (LPCSTR)(**(code **)(*param_4 + 0xc))();
  if ((pCVar1 != (LPCSTR)0x0) && (uVar2 = FUN_50014180(pCVar1), uVar2 == 0)) {
    piStack_38 = (int *)0x5001de64;
    FUN_500140a0(param_2,pCVar1);
  }
LAB_5001de6e:
  do {
    puVar12 = &stack0xffffffe4;
    piStack_38 = param_1;
    piStack_3c = unaff_retaddr;
    piVar10 = param_3;
    uVar2 = (**(code **)(*unaff_retaddr + 0x34))();
    if ((int)uVar2 < 0) {
      if ((uVar2 & 0xffff) == 0x17) {
        FUN_5001e3b0((uint *)&stack0xffffffe0);
        FUN_50024ae0(param_2,unaff_ESI);
        return 1;
      }
      return 0;
    }
    piVar5 = (int *)&stack0xffffffdc;
    piVar11 = (int *)&DAT_5004b830;
    iVar3 = (**(code **)*param_4)();
    if (-1 < iVar3) {
      unaff_EDI = (int *)0x1;
      (**(code **)(*piStack_38 + 8))(piStack_38);
      iVar3 = (**(code **)(*piVar10 + 0x14))(piVar10,&piStack_3c);
      (**(code **)(*piStack_3c + 8))(piStack_3c);
      if (iVar3 < 0) {
        return 0;
      }
    }
    piVar10 = (int *)&stack0xffffffcc;
    piVar9 = (int *)&DAT_5004b810;
    piVar8 = piStack_38;
    iVar3 = (**(code **)*piStack_38)();
    if (iVar3 < 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      return 0;
    }
    iVar3 = (**(code **)(*piVar5 + 0x1c))(piVar5,&stack0xffffffcc);
    bVar7 = iVar3 == 0;
    if (iVar3 < 0) {
      return 0;
    }
    iVar3 = 0x10;
    piVar5 = piStack_3c;
    pcVar6 = &DAT_5004b520;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = (char)*piVar5 == *pcVar6;
      piVar5 = (int *)((int)piVar5 + 1);
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar3 = 0x10;
      bVar7 = false;
      piVar5 = piStack_3c;
      pcVar6 = &DAT_5004b6e0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = (char)*piVar5 == *pcVar6;
        piVar5 = (int *)((int)piVar5 + 1);
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        FUN_5001e330(&stack0xffffffc0,param_4);
        (**(code **)(*piVar10 + 8))(piVar10);
        (**(code **)(*piVar10 + 8))(piVar10);
      }
      else {
        iVar3 = 0x10;
        pcVar6 = &DAT_5004b5b0;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = (char)*piStack_3c == *pcVar6;
          piStack_3c = (int *)((int)piStack_3c + 1);
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          FUN_5001e0e0(param_2,&stack0xffffffc0,param_4);
          (**(code **)(*piVar10 + 8))(piVar10);
          (**(code **)(*piVar10 + 8))(piVar10);
        }
        else {
          (**(code **)(*param_4 + 8))();
          (**(code **)(*piVar9 + 8))(piVar9);
        }
      }
      goto LAB_5001de6e;
    }
    pCVar1 = (LPCSTR)(**(code **)(*param_4 + 0xc))(param_4);
    if ((pCVar1 == (LPCSTR)0x0) || (uVar2 = FUN_50014180(pCVar1), uVar2 == 0)) {
      uVar2 = FUN_5001c5f0(unaff_retaddr,(uint)puVar12,unaff_EDI,piVar10,unaff_ESI,unaff_EBX,0);
      if (uVar2 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        (**(code **)(*piVar8 + 8))(piVar8);
        return 0;
      }
      FUN_500252f0(param_2,uVar2);
      (**(code **)(*piVar10 + 8))(piVar10);
      (**(code **)(*piVar8 + 8))(piVar8);
    }
    else {
      FUN_500252f0(param_2,uVar2);
      uVar4 = FUN_5003b1e0(uVar2);
      if ((uVar4 == 0) && (unaff_EDI != (int *)0x0)) {
        FUN_5003a6b0((int)unaff_EDI,uVar2);
      }
      (**(code **)(*piVar10 + 8))(piVar10);
      (**(code **)(*piVar8 + 8))(piVar8);
    }
  } while( true );
}


