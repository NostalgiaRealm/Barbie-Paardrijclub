
/* ==== RLDDICreateRampLightingDriver @ 544418f0 ==== 
 * signature: undefined4 * __stdcall RLDDICreateRampLightingDriver(void)
 * body: 544418f0-54441aaf
 */

undefined4 * RLDDICreateRampLightingDriver(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
                    /* 0x18f0  3  RLDDICreateRampLightingDriver */
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4,0x2bec);
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = unaff_ESI;
  for (iVar1 = 0xafb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[3] = local_4;
  unaff_ESI[4] = unaff_retaddr;
  unaff_ESI[5] = FUN_54441ab0;
  unaff_ESI[6] = FUN_54443330;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0x82d] = 0;
  unaff_ESI[0x82e] = 0;
  unaff_ESI[0x9f1] = unaff_ESI + 0x9f1;
  unaff_ESI[0x9f2] = unaff_ESI + 0x9f1;
  iVar1 = 0;
  do {
    *(undefined4 *)((int)unaff_ESI + iVar1 + 0x20c4) = 0;
    *(undefined4 *)((int)unaff_ESI + iVar1 + 0x20bc) = unaff_ESI[0x9f1];
    *(undefined4 **)((int)unaff_ESI + iVar1 + 0x20c0) = unaff_ESI + 0x9f1;
    if (unaff_ESI[0x9f2] - (int)unaff_ESI == 0x27c4) {
      unaff_ESI[0x9f2] = (int)unaff_ESI + iVar1 + 0x20bc;
    }
    else {
      *(int *)(unaff_ESI[0x9f1] + 4) = (int)unaff_ESI + iVar1 + 0x20bc;
    }
    iVar2 = iVar1 + 0xc;
    unaff_ESI[0x9f1] = (int)unaff_ESI + iVar1 + 0x20bc;
    iVar1 = iVar2;
  } while (iVar2 < 0x708);
  if (unaff_ESI[0x9f2] - (int)unaff_ESI == 0x27c4) {
    unaff_ESI[0x9f3] = 0;
  }
  else {
    unaff_ESI[0x9f3] = unaff_ESI[0x9f2];
  }
  unaff_ESI[0x9f4] = 0;
  unaff_ESI[0x9f5] = 0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined4 *)((int)unaff_ESI + iVar1 + 0x27dc) = 0;
    iVar1 = iVar2;
  } while (iVar2 < 0x404);
  unaff_ESI[0xaf8] = 0;
  unaff_ESI[0xaf9] = 0;
  unaff_ESI[0x82b] = 0;
  unaff_ESI[0x82c] = 0;
  unaff_ESI[0x22] = 0;
  return unaff_ESI;
}


