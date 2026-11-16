
/* ==== FUN_00426bf8 @ 00426bf8 ==== 
 * signature: undefined __stdcall FUN_00426bf8(void)
 * body: 00426bf8-00426c67
 */

void FUN_00426bf8(void)

{
  CControlBar *pCVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_00433c94;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  iVar2 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (0 < (int)extraout_ECX[0x21]) {
    do {
      pCVar1 = CDockBar::GetDockedControlBar(*(CDockBar **)(unaff_EBP + -0x10),iVar2);
      if ((pCVar1 != (CControlBar *)0x0) && (*(int *)(pCVar1 + 0x70) == *(int *)(unaff_EBP + -0x10))
         ) {
        *(undefined4 *)(pCVar1 + 0x70) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)extraout_ECX[0x21]);
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00426c68();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00426c7d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


