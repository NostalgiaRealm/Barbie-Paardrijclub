
/* ==== FUN_5666b826 @ 5666b826 ==== 
 * signature: int __stdcall FUN_5666b826(void)
 * body: 5666b826-5666b9ad
 */

int FUN_5666b826(void)

{
  int iVar1;
  int *piVar2;
  LPCRITICAL_SECTION in_EAX;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  uint uVar5;
  undefined4 *unaff_FS_OFFSET;
  
  uVar5 = 0;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = *(int *)(unaff_EBP + 8);
  if (iVar1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(iVar1 + 0x24) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar3 = -0x7789fdc4;
    }
    else {
      iVar3 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x50))
                        (*(int **)(iVar1 + 0xc),unaff_EBP + -0x1c);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0xc))
                          (*(int **)(unaff_EBP + -0x1c),unaff_EBP + -0x20);
        piVar2 = *(int **)(unaff_EBP + -0x1c);
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 8))(piVar2);
          if ((*(uint *)(unaff_EBP + -0x20) & 0x100) != 0) {
            uVar5 = 2;
          }
          if ((*(uint *)(unaff_EBP + -0x20) & 0x200) != 0) {
            uVar5 = 8;
          }
          if ((*(uint *)(unaff_EBP + -0x20) & 1) != 0) {
            uVar5 = 0x10;
          }
          if ((*(uint *)(unaff_EBP + -0x20) & 4) != 0) {
            uVar5 = 0x100;
          }
          if (uVar5 == 0) {
            LeaveCriticalSection(DAT_56687464);
            iVar3 = -0x7789fd18;
          }
          else {
            if (uVar5 < *(uint *)(unaff_EBP + 0xc)) {
              LeaveCriticalSection(DAT_56687464);
            }
            else if (uVar5 < *(uint *)(unaff_EBP + 0x10)) {
              LeaveCriticalSection(DAT_56687464);
            }
            else {
              if (*(uint *)(unaff_EBP + 0xc) + *(uint *)(unaff_EBP + 0x10) <= uVar5) {
                iVar1 = *(int *)(iVar1 + 8);
                while (iVar1 != 0) {
                  iVar3 = *(int *)(*(int *)(iVar1 + 0x10) + 0x54c);
                  uVar4 = (**(code **)(iVar3 + 0x1dc))
                                    (*(undefined4 *)(iVar3 + 0x1e0),0x3b,2,
                                     *(undefined4 *)(iVar1 + 0x18));
                  iVar1 = *(int *)(iVar1 + 4);
                  *(undefined4 *)(unaff_EBP + -0x24) = uVar4;
                }
                LeaveCriticalSection(DAT_56687464);
                iVar3 = *(int *)(unaff_EBP + -0x24);
                goto LAB_5666b9cf;
              }
              LeaveCriticalSection(DAT_56687464);
            }
            iVar3 = -0x7ff8ffa9;
          }
        }
        else {
          (**(code **)(*piVar2 + 8))();
          LeaveCriticalSection(DAT_56687464);
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
    }
  }
LAB_5666b9cf:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar3;
}


