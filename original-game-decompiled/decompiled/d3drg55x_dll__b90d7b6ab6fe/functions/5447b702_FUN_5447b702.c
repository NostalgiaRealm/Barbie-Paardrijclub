
/* ==== FUN_5447b702 @ 5447b702 ==== 
 * signature: undefined __fastcall FUN_5447b702(undefined4 param_1, int param_2)
 * body: 5447b702-5447b72f
 */

void __fastcall FUN_5447b702(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar2 = (uint)param_2 >> 0x15;
      uVar3 = (undefined2)param_2;
      param_2 = param_2 + unaff_EBP;
      sVar1 = *(short *)(unaff_ESI + (CONCAT22((ushort)uVar2,uVar3) >> 5) * 2);
      if (sVar1 == DAT_5448a390) break;
      iVar4 = iVar4 + -1;
      *unaff_EDI = (char)sVar1;
      unaff_EDI = unaff_EDI + -2;
      if (iVar4 == 0) {
        return;
      }
    }
    iVar4 = iVar4 + -1;
    unaff_EDI = unaff_EDI + -2;
  } while (iVar4 != 0);
  return;
}


