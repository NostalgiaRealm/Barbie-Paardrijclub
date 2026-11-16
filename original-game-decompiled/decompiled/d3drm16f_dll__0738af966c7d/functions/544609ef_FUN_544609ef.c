
/* ==== FUN_544609ef @ 544609ef ==== 
 * signature: undefined __fastcall FUN_544609ef(undefined4 param_1, int param_2)
 * body: 544609ef-544609f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544609ef(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_EBP;
  int unaff_EDI;
  undefined2 *puVar6;
  
  while( true ) {
    iVar1 = DAT_544a0ab0;
    iVar2 = in_EAX >> 0x10;
    iVar5 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar5 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      puVar6 = (undefined2 *)(unaff_EDI + iVar2 * 2 + -2);
      uVar3 = CONCAT31((uint3)((uint)param_2 >> 0x19),(char)((uint)param_2 >> 8));
      while( true ) {
        param_2 = param_2 + iVar1;
        uVar4 = uVar3 >> 1;
        puVar6 = puVar6 + 1;
        uVar3 = CONCAT31((uint3)((uint)param_2 >> 0x19),(char)((uint)param_2 >> 8));
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) break;
        *puVar6 = (short)*(undefined4 *)(&DAT_544a0634 + (uint)*(byte *)(uVar4 + unaff_EBP) * 4);
      }
      *puVar6 = (short)*(undefined4 *)(&DAT_544a0634 + (uint)*(byte *)(uVar4 + unaff_EBP) * 4);
    }
    _DAT_544a05e4 = _DAT_544a05e4 + -1;
    if (_DAT_544a05e4 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a05d0;
    in_EAX = in_EAX + _DAT_544a05a0;
    unaff_EBX = unaff_EBX + _DAT_544a05a8;
    param_2 = DAT_544a0aa0 + _DAT_544a0aa4;
    DAT_544a0aa0 = param_2;
  }
  return;
}


