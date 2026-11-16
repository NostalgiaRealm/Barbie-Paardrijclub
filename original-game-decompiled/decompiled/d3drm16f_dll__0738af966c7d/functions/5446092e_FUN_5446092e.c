
/* ==== FUN_5446092e @ 5446092e ==== 
 * signature: undefined __cdecl FUN_5446092e(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 5446092e-5446095f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5446092e(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint unaff_EBX;
  int unaff_EBP;
  undefined2 *puVar4;
  int unaff_EDI;
  
  puVar4 = (undefined2 *)(unaff_EDI + 2);
  do {
    uVar3 = (undefined2)(unaff_EBX - 0x10000 >> 0x10);
    if (unaff_EBX < 0x10000) {
      do {
        _DAT_544a05e4 = _DAT_544a05e4 + -1;
        if (_DAT_544a05e4 == 0) {
          return;
        }
        param_3 = param_3 + DAT_544a05d0;
        param_5 = param_5 + _DAT_544a05a0;
        param_4 = param_4 + _DAT_544a05a8;
        DAT_544a0aa0 = DAT_544a0aa0 + _DAT_544a0aa4;
        iVar1 = param_5 >> 0x10;
        iVar2 = (param_4 >> 0x10) - iVar1;
      } while (iVar2 == 0 || param_4 >> 0x10 < iVar1);
      puVar4 = (undefined2 *)(param_3 + iVar1 * 2);
      uVar3 = (undefined2)((uint)(iVar2 * 0x10000 + -0x10000) >> 0x10);
    }
    iVar1 = (*DAT_544a0ab4)();
    unaff_EBX = CONCAT22(uVar3,*(undefined2 *)
                                (&DAT_544a0634 + (uint)*(byte *)(iVar1 + unaff_EBP) * 4));
    *puVar4 = *(undefined2 *)(&DAT_544a0634 + (uint)*(byte *)(iVar1 + unaff_EBP) * 4);
    puVar4 = puVar4 + 1;
  } while( true );
}


