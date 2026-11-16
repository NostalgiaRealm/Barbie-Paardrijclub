
/* ==== FUN_5446289c @ 5446289c ==== 
 * signature: undefined __stdcall FUN_5446289c(void)
 * body: 5446289c-544628c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446289c(void)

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
        _DAT_5449fdb8 = _DAT_5449fdb8 + -1;
        if (_DAT_5449fdb8 == 0) {
          return;
        }
        in_stack_00000010 = in_stack_00000010 + DAT_5449fda4;
        in_stack_00000018 = in_stack_00000018 + _DAT_5449fd74;
        in_stack_00000014 = in_stack_00000014 + _DAT_5449fd7c;
        DAT_544a0280 = DAT_544a0280 + _DAT_544a0284;
        _DAT_544a0264 = _DAT_544a0264 + 1;
        iVar2 = in_stack_00000018 >> 0x10;
        iVar3 = (in_stack_00000014 >> 0x10) - iVar2;
      } while (iVar3 == 0 || in_stack_00000014 >> 0x10 < iVar2);
      puVar5 = (undefined1 *)(in_stack_00000010 + iVar2);
      unaff_EBX = iVar3 * 0x10000;
    }
    iVar2 = (*DAT_544a0294)();
    bVar1 = *(byte *)(iVar2 + unaff_EBP);
    uVar4 = (undefined3)(unaff_EBX - 0x10000 >> 8);
    unaff_EBX = CONCAT31(uVar4,bVar1);
    unaff_EDI = puVar5 + 1;
    if (bVar1 != DAT_544a025c) {
      unaff_EBX = CONCAT31(uVar4,(&DAT_5449fe08)[(uint)bVar1 * 4]);
      *puVar5 = (&DAT_5449fe08)[(uint)bVar1 * 4];
    }
  } while( true );
}


