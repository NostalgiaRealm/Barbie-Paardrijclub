
/* ==== FUN_56667046 @ 56667046 ==== 
 * signature: int __stdcall FUN_56667046(void)
 * body: 56667046-566671b6
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

int FUN_56667046(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if ((in_ZF) || (uVar1 = *(uint *)(unaff_EBP + 0x20), uVar1 == 0)) goto LAB_566671c7;
  iVar2 = *(int *)(unaff_EBP + 8);
  if (*(int *)(iVar2 + 0x38c) == 0) {
    iVar2 = -0x7789fd07;
    goto LAB_566671cc;
  }
  if (*(int *)(iVar2 + 0x996) != 0) {
    iVar2 = -0x7789fcfe;
    goto LAB_566671cc;
  }
  if (*(uint *)(unaff_EBP + 0x18) < 0x10000) {
    switch(*(undefined4 *)(unaff_EBP + 0xc)) {
    case 2:
      if ((uVar1 & 1) == 0) {
        uVar3 = uVar1 >> 1;
LAB_566670fe:
        if (uVar3 < 0x10000) {
          if ((*(int *)(unaff_EBP + 0x10) < 1) || (3 < *(int *)(unaff_EBP + 0x10))) {
            iVar2 = -0x7789fd1f;
          }
          else {
            *(undefined4 *)(unaff_EBP + -4) = 0;
            if (iVar2 == 0) {
              iVar2 = -0x7789ff7e;
              *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            }
            else {
              *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
              if (*(int *)(iVar2 + 0x28) == 0) {
                iVar2 = -0x7789fd21;
              }
              else if (*(int *)(*(int *)(iVar2 + 0x28) + 0x5c) == 0) {
                iVar2 = -0x7789fcfb;
              }
              else {
                uVar4 = 0;
                if (uVar1 != 0) {
                  puVar5 = *(ushort **)(unaff_EBP + 0x1c);
                  *(uint *)(unaff_EBP + -0x1c) = uVar3;
                  do {
                    if (*(uint *)(unaff_EBP + 0x18) <= (uint)*puVar5) goto LAB_566671c7;
                    puVar5 = puVar5 + 1;
                    uVar4 = uVar4 + 1;
                  } while (uVar4 < uVar1);
                  uVar3 = *(uint *)(unaff_EBP + -0x1c);
                }
                **(uint **)(unaff_EBP + 0x24) = uVar3;
                if ((*(int *)(*(int *)(iVar2 + 0x28) + 0x2c) == *(int *)(iVar2 + 0x40)) ||
                   (iVar2 = FUN_5666c050(*(int *)(iVar2 + 0x28)), iVar2 == 0)) {
                  iVar2 = 0;
                }
                else {
                  LeaveCriticalSection(DAT_56687464);
                }
              }
            }
          }
          goto LAB_566671cc;
        }
      }
      break;
    case 3:
      if (uVar1 != 1) {
        uVar3 = uVar1 - 1;
        goto LAB_566670fe;
      }
      break;
    case 4:
      if (uVar1 % 3 == 0) {
        uVar3 = uVar1 / 3;
        goto LAB_566670fe;
      }
      break;
    case 5:
    case 6:
      if (2 < uVar1) {
        uVar3 = uVar1 - 2;
        goto LAB_566670fe;
      }
      break;
    default:
      iVar2 = -0x7789fd20;
      goto LAB_566671cc;
    }
  }
LAB_566671c7:
  iVar2 = -0x7ff8ffa9;
LAB_566671cc:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar2;
}


