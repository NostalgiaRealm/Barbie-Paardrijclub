
/* ==== FUN_5666ac56 @ 5666ac56 ==== 
 * signature: int __stdcall FUN_5666ac56(void)
 * body: 5666ac56-5666ad8b
 */

int FUN_5666ac56(void)

{
  undefined4 *puVar1;
  int iVar2;
  LPCRITICAL_SECTION in_EAX;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + 8) == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else if (*(int *)(unaff_EBP + 0xc) == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
    if (puVar1 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar3 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      iVar3 = *(int *)(*(int *)(unaff_EBP + 8) + 4);
      iVar2 = *(int *)(*(int *)(unaff_EBP + 0xc) + 4);
      *puVar1 = 0;
      iVar4 = FUN_5666aa30(iVar3,iVar2);
      *(int *)(unaff_EBP + -0x1c) = iVar4;
      if (iVar4 == 0) {
        iVar4 = (**(code **)(*(int *)(iVar2 + 0x54c) + 0x1ac))
                          (*(undefined4 *)(*(int *)(iVar2 + 0x54c) + 0x1b0),0x35,
                           *(undefined4 *)(iVar3 + 0xc),unaff_EBP + -0x1c);
        *(int *)(unaff_EBP + -0x20) = iVar4;
        if (iVar4 != 0) {
          LeaveCriticalSection(DAT_56687464);
          iVar3 = *(int *)(unaff_EBP + -0x20);
          goto LAB_5666adad;
        }
        iVar3 = FUN_5666adc0(iVar2,iVar3,*(undefined4 *)(unaff_EBP + -0x1c));
        if (iVar3 != 0) {
          (**(code **)(*(int *)(iVar2 + 0x54c) + 0x1b4))
                    (*(undefined4 *)(*(int *)(iVar2 + 0x54c) + 0x1b8),0x36,
                     *(undefined4 *)(unaff_EBP + -0x1c),0);
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666adad;
        }
      }
      *puVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
      LeaveCriticalSection(DAT_56687464);
      iVar3 = 0;
    }
  }
LAB_5666adad:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar3;
}


