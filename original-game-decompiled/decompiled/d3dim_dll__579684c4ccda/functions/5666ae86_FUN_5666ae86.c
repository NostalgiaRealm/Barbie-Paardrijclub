
/* ==== FUN_5666ae86 @ 5666ae86 ==== 
 * signature: int __stdcall FUN_5666ae86(void)
 * body: 5666ae86-5666b05f
 */

int FUN_5666ae86(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  LPCRITICAL_SECTION in_EAX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = *(int *)(unaff_EBP + 8);
  if (iVar2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar5 = -0x7789ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(unaff_EBP + 0xc);
    if (iVar3 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar5 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else if (*(int *)(unaff_EBP + 0x10) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar5 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      **(undefined4 **)(unaff_EBP + 0x10) = 0;
      iVar5 = FUN_5666aa30(iVar2,iVar3);
      *(int *)(unaff_EBP + -0x20) = iVar5;
      if (iVar5 == 0) {
        if ((*(uint *)(iVar3 + 0x3b8) & 0x40) == 0) {
          uVar7 = *(uint *)(iVar3 + 0x504);
        }
        else {
          uVar7 = *(uint *)(iVar3 + 0x438);
        }
        iVar5 = *(int *)(iVar2 + 0xc);
        iVar4 = *(int *)(*(int *)(iVar5 + 4) + 4);
        uVar1 = *(undefined2 *)(iVar4 + 0x1c);
        *(undefined2 *)(unaff_EBP + -0x1a) = *(undefined2 *)(iVar4 + 0x1e);
        *(undefined2 *)(unaff_EBP + -0x1c) = uVar1;
        if ((uVar7 & 2) != 0) {
          uVar6 = *(uint *)(unaff_EBP + -0x1a) & 0xffff;
          if ((uVar6 & uVar6 - 1) != 0) {
            LeaveCriticalSection(DAT_56687464);
            iVar5 = -0x7789fd1e;
            goto LAB_5666b081;
          }
          uVar6 = *(uint *)(unaff_EBP + -0x1c) & 0xffff;
          if ((uVar6 & uVar6 - 1) != 0) {
            LeaveCriticalSection(DAT_56687464);
            iVar5 = -0x7789fd1e;
            goto LAB_5666b081;
          }
        }
        if (((uVar7 & 0x20) != 0) &&
           (*(short *)(unaff_EBP + -0x1c) != *(short *)(unaff_EBP + -0x1a))) {
          LeaveCriticalSection(DAT_56687464);
          iVar5 = -0x7789fd1e;
          goto LAB_5666b081;
        }
        iVar5 = (**(code **)(*(int *)(iVar3 + 0x54c) + 0x1ac))
                          (*(undefined4 *)(*(int *)(iVar3 + 0x54c) + 0x1b0),0x35,iVar5,
                           unaff_EBP + -0x20);
        if (iVar5 != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b081;
        }
        iVar5 = FUN_5666adc0(iVar3,iVar2,*(undefined4 *)(unaff_EBP + -0x20));
        if (iVar5 != 0) {
          (**(code **)(*(int *)(iVar3 + 0x54c) + 0x1b4))
                    (*(undefined4 *)(*(int *)(iVar3 + 0x54c) + 0x1b8),0x36,
                     *(undefined4 *)(unaff_EBP + -0x20),0);
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b081;
        }
      }
      **(undefined4 **)(unaff_EBP + 0x10) = *(undefined4 *)(unaff_EBP + -0x20);
      LeaveCriticalSection(DAT_56687464);
      iVar5 = 0;
    }
  }
LAB_5666b081:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar5;
}


