
/* ==== thunk_FUN_5446079f @ 5446076d ==== 
 * signature: undefined __fastcall thunk_FUN_5446079f(undefined4 param_1, int param_2)
 * body: 5446076d-5446076e
 * thunk to: FUN_5446079f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5446079f(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 *puVar6;
  
  while( true ) {
    iVar2 = DAT_5449fab0;
    iVar3 = in_EAX >> 0x10;
    iVar5 = (unaff_EBX >> 0x10) - iVar3;
    if (iVar5 != 0 && iVar3 <= unaff_EBX >> 0x10) {
      puVar6 = (undefined1 *)(unaff_EDI + iVar3 + -1);
      uVar1 = CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8));
      while( true ) {
        uVar4 = (uint)uVar1;
        param_2 = param_2 + iVar2;
        puVar6 = puVar6 + 1;
        uVar1 = CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8));
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) break;
        *puVar6 = (&DAT_5449f634)[(uint)*(byte *)(uVar4 + unaff_EBP) * 4];
      }
      *puVar6 = (&DAT_5449f634)[(uint)*(byte *)(uVar4 + unaff_EBP) * 4];
    }
    _DAT_5449f5e4 = _DAT_5449f5e4 + -1;
    if (_DAT_5449f5e4 == 0) break;
    unaff_EDI = unaff_EDI + DAT_5449f5d0;
    in_EAX = in_EAX + _DAT_5449f5a0;
    unaff_EBX = unaff_EBX + _DAT_5449f5a8;
    param_2 = DAT_5449faa0 + _DAT_5449faa4;
    DAT_5449faa0 = param_2;
  }
  return;
}


