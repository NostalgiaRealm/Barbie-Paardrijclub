
/* ==== FUN_70046f06 @ 70046f06 ==== 
 * signature: undefined4 __stdcall FUN_70046f06(void)
 * body: 70046f06-70046fe8
 */

undefined4 FUN_70046f06(void)

{
  int *lp;
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  LPCRITICAL_SECTION p_Var4;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar5;
  int iVar6;
  uint uVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = *(int **)(unaff_EBP + 0x18);
  if (lp != (int *)0x0) {
    BVar5 = IsBadReadPtr(lp,0xc);
    if ((BVar5 == 0) && (*lp == 0xc)) {
      psVar1 = (short *)lp[2];
      *(short **)(unaff_EBP + -0x1c) = psVar1;
      if (psVar1 != (short *)0x0) {
        iVar6 = FUN_700448b0(psVar1);
        BVar5 = IsBadReadPtr(*(void **)(unaff_EBP + -0x1c),iVar6 * 2);
        if (BVar5 == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          iVar6 = FUN_70045430((undefined4 *)(unaff_EBP + -0x1c),(LPCSTR)lp[2]);
          *(int *)(unaff_EBP + -0x20) = iVar6;
          if (-1 < iVar6) {
            iVar6 = lp[1];
            iVar2 = lp[2];
            *(int *)(unaff_EBP + -0x2c) = *lp;
            *(int *)(unaff_EBP + -0x28) = iVar6;
            *(int *)(unaff_EBP + -0x24) = iVar2;
            p_Var4 = DAT_70067d18;
            *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x1c);
            LeaveCriticalSection(p_Var4);
            uVar7 = FUN_7004ed50(*(int *)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),
                                 *(uint *)(unaff_EBP + 0x10),*(uint *)(unaff_EBP + 0x14),
                                 (int *)(unaff_EBP + -0x2c));
            p_Var4 = DAT_70067d18;
            *(uint *)(unaff_EBP + -0x20) = uVar7;
            EnterCriticalSection(p_Var4);
            if (*(LPVOID *)(unaff_EBP + -0x1c) != (LPVOID)0x0) {
              FUN_70057c00(*(LPVOID *)(unaff_EBP + -0x1c));
            }
          }
          goto LAB_70047000;
        }
      }
    }
  }
  *(undefined4 *)(unaff_EBP + -0x20) = 0x80070057;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
LAB_70047000:
  LeaveCriticalSection(DAT_70067d18);
  uVar3 = *(undefined4 *)(unaff_EBP + -0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar3;
}


