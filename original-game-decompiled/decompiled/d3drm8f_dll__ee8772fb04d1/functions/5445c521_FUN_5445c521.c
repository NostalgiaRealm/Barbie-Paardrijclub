
/* ==== FUN_5445c521 @ 5445c521 ==== 
 * signature: undefined __fastcall FUN_5445c521(undefined4 param_1, int param_2)
 * body: 5445c521-5445c54b
 */

void __fastcall FUN_5445c521(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)(unaff_EDI + 1);
  uVar2 = CONCAT22((ushort)((uint)param_2 >> 0x16),(short)param_2);
  while( true ) {
    param_2 = param_2 + unaff_EBP;
    uVar1 = *(undefined1 *)((uVar2 >> 6) + unaff_ESI);
    puVar3 = puVar3 + -1;
    uVar2 = CONCAT22((ushort)((uint)param_2 >> 0x16),(short)param_2);
    unaff_EBX = unaff_EBX + -1;
    if (unaff_EBX == 0) break;
    *puVar3 = uVar1;
  }
  *puVar3 = uVar1;
  return;
}


