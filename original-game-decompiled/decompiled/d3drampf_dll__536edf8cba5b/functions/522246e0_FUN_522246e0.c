
/* ==== FUN_522246e0 @ 522246e0 ==== 
 * signature: int __stdcall FUN_522246e0(void)
 * body: 522246e0-522248fe
 */

int FUN_522246e0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_EBP;
  undefined4 *unaff_ESI;
  int iVar3;
  int *unaff_EDI;
  undefined4 *puVar4;
  int *unaff_retaddr;
  int *local_10 [2];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  iVar1 = (*RLDDIMalloc)(local_10);
  if (iVar1 == 0) {
    puVar4 = unaff_ESI;
    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar3 = 0;
    unaff_ESI[0x12] = uStack_4;
    iVar1 = 0;
    (**(code **)(*unaff_retaddr + 4))(unaff_retaddr);
    do {
      iVar2 = RLDDICreatePixmapFromSurface((int)unaff_EDI + iVar1,unaff_retaddr);
      if (iVar2 != 0) {
        (**(code **)(*unaff_retaddr + 8))(unaff_retaddr);
        if (0 < iVar3) {
          iVar1 = 0;
          do {
            RLDDIDestroyPixmap(*(int *)((int)unaff_EBP + iVar1));
            iVar3 = iVar3 + -1;
            iVar1 = iVar1 + 4;
          } while (iVar3 != 0);
        }
        (*RLDDIFree)(unaff_EBP);
        return iVar2;
      }
      iVar1 = iVar1 + 4;
      iVar3 = iVar3 + 1;
      unaff_EDI[0x11] = unaff_EDI[0x11] + 1;
      iVar2 = (**(code **)(*unaff_retaddr + 0x30))(unaff_retaddr,&stack0xffffffec,local_10);
      (**(code **)(*unaff_retaddr + 8))(unaff_retaddr);
      if ((iVar2 != 0) && (iVar2 != -0x7789ff01)) {
        if (0 < iVar3) {
          iVar1 = 0;
          do {
            RLDDIDestroyPixmap(*(int *)((int)unaff_EDI + iVar1));
            iVar3 = iVar3 + -1;
            iVar1 = iVar1 + 4;
          } while (iVar3 != 0);
        }
        (*RLDDIFree)(unaff_EDI);
        return iVar2;
      }
      unaff_retaddr = local_10[0];
    } while (iVar2 != -0x7789ff01);
    iVar2 = 0;
    iVar1 = *(int *)*unaff_EDI;
    iVar3 = ((int *)*unaff_EDI)[1];
    if (1 < iVar1) {
      do {
        iVar2 = iVar2 + 1;
      } while (1 << ((byte)iVar2 & 0x1f) < iVar1);
    }
    unaff_EDI[0xd] = 0x10 - iVar2;
    unaff_EDI[0xf] = iVar2;
    iVar1 = 0;
    if (1 < iVar3) {
      do {
        iVar1 = iVar1 + 1;
      } while (1 << ((byte)iVar1 & 0x1f) < iVar3);
    }
    unaff_EDI[0xe] = 0x10 - iVar1;
    unaff_EDI[0x10] = *(uint *)(*unaff_EDI + 0x28) | *(uint *)(*unaff_EDI + 0x20);
    iVar1 = (*RLDDIMalloc)(&stack0xffffffe8,0xc);
    if (iVar1 != 0) {
      iVar2 = 0;
      iVar3 = 0;
      if (0 < iRam00000094) {
        do {
          iVar2 = iVar2 + 1;
          RLDDIDestroyPixmap(*(int *)(iVar3 + 0x50));
          iVar3 = iVar3 + 4;
        } while (iVar2 < iRam00000094);
      }
      (*RLDDIFree)(0x50);
      return iVar1;
    }
    local_10[0] = local_10[0] + 0x6e;
    *unaff_EBP = 0x50;
    unaff_EBP[2] = *local_10[0];
    if (unaff_EBP[2] != 0) {
      *(undefined4 **)(*local_10[0] + 4) = unaff_EBP + 2;
    }
    *local_10[0] = (int)unaff_EBP;
    unaff_EBP[1] = local_10[0];
    iVar1 = 0;
    *puStack_8 = unaff_EBP;
  }
  return iVar1;
}


