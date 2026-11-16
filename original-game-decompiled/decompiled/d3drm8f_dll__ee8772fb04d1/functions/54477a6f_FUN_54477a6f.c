
/* ==== FUN_54477a6f @ 54477a6f ==== 
 * signature: undefined __stdcall FUN_54477a6f(void)
 * body: 54477a6f-54477aa1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54477a6f(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  undefined1 *puVar4;
  undefined1 *unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  
  do {
    unaff_EBP = unaff_EBP + _DAT_544a224c;
    puVar4 = unaff_EDI;
    while( true ) {
      if (unaff_EBX < 0x10000) {
        do {
          _DAT_544a22c0 = _DAT_544a22c0 + -1;
          if (_DAT_544a22c0 == 0) {
            return;
          }
          in_stack_00000010 = in_stack_00000010 + DAT_544a22ac;
          in_stack_00000018 = in_stack_00000018 + _DAT_544a227c;
          in_stack_00000014 = in_stack_00000014 + _DAT_544a2284;
          DAT_544a23a4 = DAT_544a23a4 + _DAT_544a23a8;
          DAT_544a223c = DAT_544a223c + _DAT_544a2244;
          _DAT_544a2374 = _DAT_544a2374 + 1;
          iVar2 = in_stack_00000018 >> 0x10;
          iVar3 = (in_stack_00000014 >> 0x10) - iVar2;
        } while (iVar3 == 0 || in_stack_00000014 >> 0x10 < iVar2);
        unaff_EBP = DAT_544a223c + 0x8000;
        puVar4 = (undefined1 *)(in_stack_00000010 + iVar2);
        unaff_EBX = iVar3 * 0x10000;
      }
      iVar2 = (*DAT_544a23b4)();
      bVar1 = *(byte *)(iVar2 + DAT_544a2320);
      unaff_EBX = CONCAT31((int3)(unaff_EBX - 0x10000 >> 8),bVar1);
      unaff_EDI = puVar4 + 1;
      if (bVar1 == DAT_544a236c) break;
      iVar2 = unaff_EBP >> 0x10;
      unaff_EBP = unaff_EBP + _DAT_544a224c;
      *puVar4 = *(undefined1 *)
                 (DAT_544a22b4 + (iVar2 + *(int *)(DAT_544a2324 + (uint)bVar1 * 4)) * 4);
      puVar4 = unaff_EDI;
    }
  } while( true );
}


