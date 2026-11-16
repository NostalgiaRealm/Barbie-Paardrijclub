
/* ==== FUN_5446d5bb @ 5446d5bb ==== 
 * signature: undefined __stdcall FUN_5446d5bb(void)
 * body: 5446d5bb-5446d5e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446d5bb(void)

{
  byte bVar1;
  int iVar2;
  uint unaff_EBX;
  int iVar3;
  int unaff_EBP;
  undefined2 *puVar4;
  undefined2 *unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  
  do {
    puVar4 = unaff_EDI;
    if (unaff_EBX < 0x10000) {
      do {
        _DAT_544a22a8 = _DAT_544a22a8 + -1;
        if (_DAT_544a22a8 == 0) {
          return;
        }
        in_stack_00000010 = in_stack_00000010 + DAT_544a2294;
        in_stack_00000018 = in_stack_00000018 + _DAT_544a2264;
        in_stack_00000014 = in_stack_00000014 + _DAT_544a226c;
        DAT_544a2788 = DAT_544a2788 + _DAT_544a278c;
        _DAT_544a2758 = _DAT_544a2758 + 1;
        iVar2 = in_stack_00000018 >> 0x10;
        iVar3 = (in_stack_00000014 >> 0x10) - iVar2;
      } while (iVar3 == 0 || in_stack_00000014 >> 0x10 < iVar2);
      puVar4 = (undefined2 *)(in_stack_00000010 + iVar2 * 2);
      unaff_EBX = iVar3 * 0x10000;
    }
    iVar3 = unaff_EBX - 0x10000;
    iVar2 = (*DAT_544a27a4)();
    bVar1 = *(byte *)(iVar2 + unaff_EBP);
    unaff_EBX = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
    unaff_EDI = puVar4 + 1;
    if (bVar1 != DAT_544a2750) {
      unaff_EBX = CONCAT22((short)((uint)iVar3 >> 0x10),
                           *(undefined2 *)(&DAT_544a22fc + (uint)bVar1 * 4));
      *puVar4 = *(undefined2 *)(&DAT_544a22fc + (uint)bVar1 * 4);
    }
  } while( true );
}


