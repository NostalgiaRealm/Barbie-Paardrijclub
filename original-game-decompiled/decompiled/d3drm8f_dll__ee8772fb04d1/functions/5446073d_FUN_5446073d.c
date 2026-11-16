
/* ==== FUN_5446073d @ 5446073d ==== 
 * signature: undefined __cdecl FUN_5446073d(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 5446073d-5446076c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5446073d(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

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
        _DAT_5449f5e4 = _DAT_5449f5e4 + -1;
        if (_DAT_5449f5e4 == 0) {
          return;
        }
        param_3 = param_3 + DAT_5449f5d0;
        param_5 = param_5 + _DAT_5449f5a0;
        param_4 = param_4 + _DAT_5449f5a8;
        DAT_5449faa0 = DAT_5449faa0 + _DAT_5449faa4;
        iVar1 = param_5 >> 0x10;
        iVar2 = (param_4 >> 0x10) - iVar1;
      } while (iVar2 == 0 || param_4 >> 0x10 < iVar1);
      puVar3 = (undefined1 *)(param_3 + iVar1);
      unaff_EBX = iVar2 * 0x10000;
    }
    iVar1 = (*DAT_5449fab4)();
    unaff_EBX = CONCAT31((int3)(unaff_EBX - 0x10000 >> 8),
                         (&DAT_5449f634)[(uint)*(byte *)(iVar1 + unaff_EBP) * 4]);
    *puVar3 = (&DAT_5449f634)[(uint)*(byte *)(iVar1 + unaff_EBP) * 4];
    puVar3 = puVar3 + 1;
  } while( true );
}


