
/* ==== FUN_56668cb6 @ 56668cb6 ==== 
 * signature: int __stdcall FUN_56668cb6(void)
 * body: 56668cb6-56668db2
 */

int FUN_56668cb6(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (in_ZF) {
    EnterCriticalSection(DAT_56687464);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(unaff_EBP + 8);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      piVar1 = *(int **)(unaff_EBP + 0xc);
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(DAT_56687464);
        iVar2 = -0x7ff8ffa9;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *piVar1 = 0;
        iVar3 = FUN_5666d310((int *)(unaff_EBP + -0x1c),0x104);
        if (iVar3 == 0) {
          puVar4 = *(undefined4 **)(unaff_EBP + -0x1c);
          for (iVar3 = 0x41; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          **(undefined4 **)(unaff_EBP + -0x1c) = &PTR_FUN_56681498;
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4) = 1;
          iVar2 = FUN_56668df0(iVar2,*(int *)(unaff_EBP + -0x1c));
          if (iVar2 == 0) {
            *piVar1 = *(int *)(unaff_EBP + -0x1c);
            LeaveCriticalSection(DAT_56687464);
            iVar2 = 0;
          }
          else {
            FUN_5666d3a0(*(int *)(unaff_EBP + -0x1c));
            LeaveCriticalSection(DAT_56687464);
          }
        }
        else {
          LeaveCriticalSection(DAT_56687464);
          iVar2 = -0x7ff8fff2;
        }
      }
    }
  }
  else {
    iVar2 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar2;
}


