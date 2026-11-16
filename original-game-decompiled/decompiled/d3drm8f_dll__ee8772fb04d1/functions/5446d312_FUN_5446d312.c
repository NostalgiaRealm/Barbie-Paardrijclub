
/* ==== FUN_5446d312 @ 5446d312 ==== 
 * signature: undefined __stdcall FUN_5446d312(void)
 * body: 5446d312-5446d33e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446d312(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined3 uVar4;
  uint unaff_EBX;
  int unaff_EBP;
  undefined1 *puVar5;
  undefined1 *unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  
  do {
    puVar5 = unaff_EDI;
    if (unaff_EBX < 0x10000) {
      do {
        _DAT_544a12a8 = _DAT_544a12a8 + -1;
        if (_DAT_544a12a8 == 0) {
          return;
        }
        in_stack_00000010 = in_stack_00000010 + DAT_544a1294;
        in_stack_00000018 = in_stack_00000018 + _DAT_544a1264;
        in_stack_00000014 = in_stack_00000014 + _DAT_544a126c;
        DAT_544a1788 = DAT_544a1788 + _DAT_544a178c;
        _DAT_544a1758 = _DAT_544a1758 + 1;
        iVar2 = in_stack_00000018 >> 0x10;
        iVar3 = (in_stack_00000014 >> 0x10) - iVar2;
      } while (iVar3 == 0 || in_stack_00000014 >> 0x10 < iVar2);
      puVar5 = (undefined1 *)(in_stack_00000010 + iVar2);
      unaff_EBX = iVar3 * 0x10000;
    }
    iVar2 = (*DAT_544a17a4)();
    bVar1 = *(byte *)(iVar2 + unaff_EBP);
    uVar4 = (undefined3)(unaff_EBX - 0x10000 >> 8);
    unaff_EBX = CONCAT31(uVar4,bVar1);
    unaff_EDI = puVar5 + 1;
    if (bVar1 != DAT_544a1750) {
      unaff_EBX = CONCAT31(uVar4,(&DAT_544a12fc)[(uint)bVar1 * 4]);
      *puVar5 = (&DAT_544a12fc)[(uint)bVar1 * 4];
    }
  } while( true );
}


