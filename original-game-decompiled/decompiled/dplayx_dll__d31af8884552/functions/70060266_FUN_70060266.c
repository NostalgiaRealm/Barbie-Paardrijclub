
/* ==== FUN_70060266 @ 70060266 ==== 
 * signature: uint __stdcall FUN_70060266(void)
 * body: 70060266-70060377
 */

uint FUN_70060266(void)

{
  int *piVar1;
  undefined **ppuVar2;
  undefined4 in_EAX;
  BOOL BVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -4) = in_EAX;
  piVar1 = *(int **)(unaff_EBP + 8);
  BVar3 = IsBadWritePtr(piVar1,0x10);
  if ((BVar3 == 0) &&
     ((((ppuVar2 = (undefined **)*piVar1, ppuVar2 == &PTR_FUN_700679f0 ||
        (ppuVar2 == &PTR_FUN_70067a28)) || (ppuVar2 == &PTR_FUN_70067a60)) ||
      ((ppuVar2 == &PTR_FUN_70067aa0 || (ppuVar2 == &PTR_FUN_70067ae0)))))) {
    piVar1 = (int *)piVar1[1];
    BVar3 = IsBadWritePtr(piVar1,0x34);
    if ((BVar3 == 0) && (*piVar1 == 0x34)) {
      BVar3 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + 0x14),0x28);
      if ((BVar3 == 0) && (**(int **)(unaff_EBP + 0x14) == 0x28)) {
        if (*(int *)(unaff_EBP + 0xc) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          DVar5 = *(DWORD *)(unaff_EBP + 0x10);
          bVar7 = DVar5 != 0;
          if (!bVar7) {
            DVar5 = GetCurrentProcessId();
          }
          iVar6 = FUN_7005ea00(piVar1[7],DVar5);
          *(int *)(unaff_EBP + -0x1c) = iVar6;
          if (iVar6 == 0) {
            if (bVar7) {
              uVar4 = 0x80070057;
              goto LAB_7006038d;
            }
            uVar4 = FUN_7005e9a0((int)piVar1,(undefined4 *)(unaff_EBP + -0x1c),DVar5,0,0);
            if ((int)uVar4 < 0) goto LAB_7006038d;
          }
          uVar4 = FUN_70060140(*(LPVOID *)(unaff_EBP + -0x1c),*(int **)(unaff_EBP + 0x14));
        }
        else {
          uVar4 = 0x88770078;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        }
      }
      else {
        uVar4 = 0x80070057;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
    }
    else {
      uVar4 = 0x88770082;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  else {
    uVar4 = 0x88770406;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
LAB_7006038d:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar4;
}


