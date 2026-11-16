
/* ==== FUN_5446d2d5 @ 5446d2d5 ==== 
 * signature: undefined __fastcall FUN_5446d2d5(undefined4 param_1, int param_2)
 * body: 5446d2d5-5446d2ff
 */

void __fastcall FUN_5446d2d5(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)(unaff_EDI + 1);
  uVar2 = CONCAT22((ushort)((uint)param_2 >> 0x15),(short)param_2);
  while( true ) {
    param_2 = param_2 + unaff_EBP;
    uVar1 = *(undefined1 *)((uVar2 >> 5) + unaff_ESI);
    puVar3 = puVar3 + -1;
    uVar2 = CONCAT22((ushort)((uint)param_2 >> 0x15),(short)param_2);
    unaff_EBX = unaff_EBX + -1;
    if (unaff_EBX == 0) break;
    *puVar3 = uVar1;
  }
  *puVar3 = uVar1;
  return;
}


