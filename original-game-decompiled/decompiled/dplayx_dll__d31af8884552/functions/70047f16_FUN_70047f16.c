
/* ==== FUN_70047f16 @ 70047f16 ==== 
 * signature: undefined4 __stdcall FUN_70047f16(void)
 * body: 70047f16-70047fc1
 */

undefined4 FUN_70047f16(void)

{
  UINT_PTR *pUVar1;
  int *piVar2;
  LPCRITICAL_SECTION in_EAX;
  uint uVar3;
  undefined4 uVar4;
  int unaff_EBP;
  UINT_PTR UVar5;
  undefined4 *unaff_FS_OFFSET;
  
  UVar5 = 0;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pUVar1 = *(UINT_PTR **)(unaff_EBP + 0x1c);
  if (pUVar1 != (UINT_PTR *)0x0) {
    UVar5 = *pUVar1;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  piVar2 = *(int **)(unaff_EBP + 0x18);
  uVar3 = FUN_7004d4d0(*(int *)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),
                       *(int **)(unaff_EBP + 0x10),*(uint *)(unaff_EBP + 0x14),piVar2,pUVar1,2);
  *(uint *)(unaff_EBP + -0x1c) = uVar3;
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    uVar4 = *(undefined4 *)(unaff_EBP + -0x1c);
  }
  else {
    if (**(int **)(unaff_EBP + 0xc) == 0) {
      if (*piVar2 == 3) {
        if (0x57 < UVar5) {
          FUN_70047e20(piVar2,pUVar1);
        }
      }
      else if (*piVar2 == 5) {
        if (UVar5 < 8) {
          *(undefined4 *)(unaff_EBP + -0x1c) = 0x8877001e;
          *pUVar1 = 8;
        }
        else {
          FUN_70047ea0(piVar2,pUVar1);
        }
      }
    }
    LeaveCriticalSection(DAT_70067d18);
    uVar4 = *(undefined4 *)(unaff_EBP + -0x1c);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar4;
}


