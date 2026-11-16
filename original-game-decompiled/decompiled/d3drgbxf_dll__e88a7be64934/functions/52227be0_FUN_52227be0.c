
/* ==== FUN_52227be0 @ 52227be0 ==== 
 * signature: undefined4 __stdcall FUN_52227be0(void)
 * body: 52227be0-52227cc6
 */

undefined4 FUN_52227be0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_EBX;
  int iVar3;
  undefined4 *unaff_EDI;
  int unaff_retaddr;
  undefined1 *puVar4;
  int local_8 [2];
  
  iVar1 = (*RLDDIMalloc)();
  if (iVar1 != 0) {
    return 0;
  }
  puVar4 = &stack0xfffffff4;
  iVar1 = (*RLDDIMalloc)(puVar4);
  if (iVar1 != 0) {
    (*RLDDIFree)(0x10);
    return 0;
  }
  iRam00000010 = local_8[0];
  pcRam00000018 = FUN_52227cf0;
  pcRam0000001c = FUN_52227d50;
  puRam00000014 = unaff_EDI;
  *unaff_EDI = unaff_EBX;
  unaff_EDI[1] = local_8[0];
  iVar1 = (*RLDDIMalloc)(unaff_EDI + 2,local_8[0] * 4);
  if (iVar1 != 0) {
    (*RLDDIFree)(local_8);
    (*RLDDIFree)(puVar4);
    return 0;
  }
  if (local_8[0] != 0) {
    iVar3 = 0;
    iVar1 = local_8[0];
    do {
      iVar3 = iVar3 + 4;
      uVar2 = (*(code *)unaff_EBX[1])(*unaff_EBX,0,0,0);
      iVar1 = iVar1 + -1;
      *(undefined4 *)(unaff_retaddr + -4 + iVar3) = uVar2;
    } while (iVar1 != 0);
  }
  return 0xc;
}


