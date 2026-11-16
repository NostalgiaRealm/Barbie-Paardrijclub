
/* ==== FUN_10002cd8 @ 10002cd8 ==== 
 * signature: undefined4 __stdcall FUN_10002cd8(void)
 * body: 10002cd8-10002d62
 */

undefined4 FUN_10002cd8(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  uint unaff_ESI;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  
  uVar3 = 0;
  FUN_100015f0(*(int *)(unaff_EBP + 8));
  piVar2 = (int *)(*(int *)(unaff_EBP + 8) + 0x90);
  do {
    if ((piVar2[1] != 0) &&
       (((iVar1 = *piVar2, iVar1 == 0 && ((unaff_ESI & 0x20) != 0)) ||
        ((iVar1 == 1 && ((unaff_ESI & 0x80000000) == 0)))))) {
      iVar1 = (**(code **)(unaff_EBP + 0x10))
                        (piVar2[-0x14],piVar2 + -0x13,piVar2 + -0xe,
                         (-(piVar2[2] == 0) & 8U) + 8 | -(iVar1 == 0) & 0x20U,
                         *(undefined4 *)(unaff_EBP + 0x14));
      if (iVar1 == 0) break;
    }
    piVar2 = piVar2 + 0x1c;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x100);
  FUN_10001600(*(int *)(unaff_EBP + 8));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}


