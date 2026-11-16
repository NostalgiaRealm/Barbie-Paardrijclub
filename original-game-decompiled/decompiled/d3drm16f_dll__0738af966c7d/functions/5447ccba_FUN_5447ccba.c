
/* ==== FUN_5447ccba @ 5447ccba ==== 
 * signature: undefined __fastcall FUN_5447ccba(int param_1, undefined2 param_2)
 * body: 5447cc9c-5447cd33
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447ccba(int param_1,undefined2 param_2)

{
  ushort uVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  ushort *puVar4;
  int unaff_EDI;
  undefined2 *puVar5;
  
  while( true ) {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0) {
      if (unaff_EBX >> 0x10 < iVar2) {
        puVar5 = (undefined2 *)(unaff_EDI + -2 + iVar2 * 2);
        puVar4 = (ushort *)(unaff_ESI + -2 + iVar2 * 2);
        iVar2 = param_1;
        while( true ) {
          uVar1 = (ushort)((uint)iVar2 >> 8);
          if (uVar1 <= *puVar4) {
            *puVar4 = uVar1;
            *puVar5 = param_2;
          }
          iVar3 = iVar3 + 1;
          if (iVar3 == 0) break;
          puVar4 = puVar4 + -1;
          iVar2 = iVar2 + unaff_EBP;
          puVar5 = puVar5 + -1;
        }
      }
      else {
        puVar5 = (undefined2 *)(unaff_EDI + iVar2 * 2);
        puVar4 = (ushort *)(unaff_ESI + iVar2 * 2);
        iVar2 = param_1;
        while( true ) {
          uVar1 = (ushort)((uint)iVar2 >> 8);
          if (uVar1 <= *puVar4) {
            *puVar4 = uVar1;
            *puVar5 = param_2;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) break;
          puVar4 = puVar4 + 1;
          iVar2 = iVar2 + unaff_EBP;
          puVar5 = puVar5 + 1;
        }
      }
    }
    _DAT_544a3b14 = _DAT_544a3b14 + -1;
    if (_DAT_544a3b14 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a3b00;
    unaff_ESI = unaff_ESI + DAT_544a3b04;
    in_EAX = in_EAX + DAT_544a3ad0;
    unaff_EBX = unaff_EBX + DAT_544a3ad8;
    param_1 = param_1 + _DAT_544a3b10;
  }
  return;
}


