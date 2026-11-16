
/* ==== FUN_54469cf9 @ 54469cf9 ==== 
 * signature: undefined __cdecl FUN_54469cf9(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 54469cf9-54469d28
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54469cf9(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint unaff_EBX;
  int unaff_EBP;
  undefined1 *puVar3;
  int unaff_EDI;
  
  puVar3 = (undefined1 *)(unaff_EDI + 1);
  do {
    if (unaff_EBX < 0x10000) {
      do {
        _DAT_544a0ab4 = _DAT_544a0ab4 + -1;
        if (_DAT_544a0ab4 == 0) {
          return;
        }
        param_3 = param_3 + DAT_544a0aa0;
        param_5 = param_5 + _DAT_544a0a70;
        param_4 = param_4 + _DAT_544a0a78;
        DAT_544a0f88 = DAT_544a0f88 + _DAT_544a0f8c;
        iVar1 = param_5 >> 0x10;
        iVar2 = (param_4 >> 0x10) - iVar1;
      } while (iVar2 == 0 || param_4 >> 0x10 < iVar1);
      puVar3 = (undefined1 *)(param_3 + iVar1);
      unaff_EBX = iVar2 * 0x10000;
    }
    iVar1 = (*DAT_544a0fa4)();
    unaff_EBX = CONCAT31((int3)(unaff_EBX - 0x10000 >> 8),
                         (&DAT_544a0b08)[(uint)*(byte *)(iVar1 + unaff_EBP) * 4]);
    *puVar3 = (&DAT_544a0b08)[(uint)*(byte *)(iVar1 + unaff_EBP) * 4];
    puVar3 = puVar3 + 1;
  } while( true );
}


