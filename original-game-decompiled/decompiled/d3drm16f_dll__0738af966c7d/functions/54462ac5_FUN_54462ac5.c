
/* ==== FUN_54462ac5 @ 54462ac5 ==== 
 * signature: undefined __stdcall FUN_54462ac5(void)
 * body: 54462ac5-54462af1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54462ac5(void)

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
        _DAT_544a0db8 = _DAT_544a0db8 + -1;
        if (_DAT_544a0db8 == 0) {
          return;
        }
        in_stack_00000010 = in_stack_00000010 + DAT_544a0da4;
        in_stack_00000018 = in_stack_00000018 + _DAT_544a0d74;
        in_stack_00000014 = in_stack_00000014 + _DAT_544a0d7c;
        DAT_544a1280 = DAT_544a1280 + _DAT_544a1284;
        _DAT_544a1264 = _DAT_544a1264 + 1;
        iVar2 = in_stack_00000018 >> 0x10;
        iVar3 = (in_stack_00000014 >> 0x10) - iVar2;
      } while (iVar3 == 0 || in_stack_00000014 >> 0x10 < iVar2);
      puVar4 = (undefined2 *)(in_stack_00000010 + iVar2 * 2);
      unaff_EBX = iVar3 * 0x10000;
    }
    iVar3 = unaff_EBX - 0x10000;
    iVar2 = (*DAT_544a1294)();
    bVar1 = *(byte *)(iVar2 + unaff_EBP);
    unaff_EBX = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
    unaff_EDI = puVar4 + 1;
    if (bVar1 != DAT_544a125c) {
      unaff_EBX = CONCAT22((short)((uint)iVar3 >> 0x10),
                           *(undefined2 *)(&DAT_544a0e08 + (uint)bVar1 * 4));
      *puVar4 = *(undefined2 *)(&DAT_544a0e08 + (uint)bVar1 * 4);
    }
  } while( true );
}


